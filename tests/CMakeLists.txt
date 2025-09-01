# tests/CMakeLists.txt

# Enable testing
enable_testing()

# Include FetchContent module to fetch GoogleTest
include(FetchContent)

# Declare the dependency on GoogleTest
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
)

# Make GoogleTest available to the project
FetchContent_MakeAvailable(googletest)

# --- Test Executable Definition ---

# Define a single test executable containing all test sources
add_executable(test_codepractice
    test_utils.cpp
    test_algorithms.cpp
    test_data_structures.cpp
    test_patterns.cpp
)

# Link the test executable against our codepractice library and GoogleTest
target_link_libraries(test_codepractice 
    PRIVATE 
        codepractice
        GTest::gtest
        GTest::gtest_main
)

# Discover tests in the executable using gtest_discover_tests
include(GoogleTest)
gtest_discover_tests(test_codepractice)
