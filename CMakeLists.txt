cmake_minimum_required(VERSION 3.16.0)

# Add this line BEFORE the project() call to bypass Git versioning
set(PROJECT_VER "1.0.0")

include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(coreink_m5gfx_idf)
