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

set(uno_sources
    src/card/action_card.cpp
    src/card/card.cpp
    src/card/number_card.cpp
)

add_executable(uno src/main.cpp ${uno_sources})
target_link_libraries(uno PRIVATE SFML::Graphics SFML::Audio)
target_compile_features(uno PRIVATE cxx_std_20)

add_custom_command(TARGET uno POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_CURRENT_SOURCE_DIR}/assets $<TARGET_FILE_DIR:uno>/assets)

enable_testing()
file(GLOB test_files tests/*.cpp)
foreach(test_file ${test_files})
    get_filename_component(test_name ${test_file} NAME_WE)
    add_executable(test_${test_name} ${test_file} ${uno_sources})
    target_link_libraries(test_${test_name} PRIVATE
        SFML::Graphics SFML::Audio doctest::doctest)
    target_compile_features(test_${test_name} PRIVATE cxx_std_20)
    add_test(NAME ${test_name} COMMAND test_${test_name}
        WORKING_DIRECTORY ${CMAKE_SOURCE_DIR})
endforeach()

install(TARGETS uno)
