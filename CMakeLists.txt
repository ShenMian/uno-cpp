cmake_minimum_required(VERSION 3.28)

project(uno CXX)

set(BUILD_SHARED_LIBS FALSE)

include(FetchContent)
FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.1.0)
FetchContent_MakeAvailable(SFML)

FetchContent_Declare(doctest
    GIT_REPOSITORY https://github.com/doctest/doctest.git
    GIT_TAG v2.5.3)
FetchContent_MakeAvailable(doctest)

set(uno_module_files
    src/app_state.cppm
    src/audio.cppm
    src/button.cppm
    src/card/action_card.cppm
    src/card/card.cppm
    src/card/number_card.cppm
    src/card/wild_card.cppm
    src/config.cppm
    src/deck.cppm
    src/discard_pile.cppm
    src/game_over_menu.cppm
    src/player/ai_player.cppm
    src/player/local_player.cppm
    src/player/player.cppm
    src/start_menu.cppm
    src/state.cppm
    src/text_button.cppm
)

set(uno_implementation_files
    src/card/action_card.cpp
    src/card/card.cpp
    src/card/number_card.cpp
)

add_library(uno_core)
target_sources(uno_core
    PRIVATE ${uno_implementation_files}
    PUBLIC FILE_SET CXX_MODULES FILES ${uno_module_files}
)
target_link_libraries(uno_core PUBLIC SFML::Graphics SFML::Audio)
target_compile_features(uno_core PUBLIC cxx_std_20)

add_executable(uno src/main.cpp)
target_link_libraries(uno PRIVATE uno_core)

add_custom_command(TARGET uno POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_CURRENT_SOURCE_DIR}/assets $<TARGET_FILE_DIR:uno>/assets)

enable_testing()
file(GLOB test_files tests/*.cpp)
foreach(test_file ${test_files})
    get_filename_component(test_name ${test_file} NAME_WE)
    add_executable(test_${test_name} ${test_file})
    target_link_libraries(test_${test_name} PRIVATE uno_core doctest::doctest)
    add_test(NAME ${test_name} COMMAND test_${test_name}
        WORKING_DIRECTORY ${CMAKE_SOURCE_DIR})
endforeach()

install(TARGETS uno)
