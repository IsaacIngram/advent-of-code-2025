cmake_minimum_required(VERSION 3.15)
project(advent_of_code_2025)

# Require C++17 or later
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find all directories named day<number>
file(GLOB DAY_DIRS RELATIVE ${CMAKE_SOURCE_DIR} "day*")

foreach(DAY ${DAY_DIRS})
    # Check the pattern: directory name must be day + number (e.g. day1, day12)
    if(DAY MATCHES "^day[0-9]+$")
        message(STATUS "Configuring ${DAY}")

        # Find the cpp file inside (assumes exactly one .cpp)
        file(GLOB CPP_FILE "${CMAKE_SOURCE_DIR}/${DAY}/*.cpp")

        if(CPP_FILE)
            # Create an executable named dayX
            # (target names cannot contain '/', so use the folder name)
            add_executable(${DAY} ${CPP_FILE})

            # Set working directory to the day's folder
            set_target_properties(${DAY} PROPERTIES
                    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${DAY}"
            )
        else()
            message(WARNING "No .cpp file found in ${DAY}")
        endif()
    endif()
endforeach()
