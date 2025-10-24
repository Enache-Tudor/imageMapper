cmake_minimum_required(VERSION 3.10)
project(ImageMapper)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Tell CMake where to find OpenCV (Homebrew path on macOS)
set(OpenCV_DIR /opt/homebrew/opt/opencv/lib/cmake/opencv4)

find_package(OpenCV REQUIRED)

include_directories(${OpenCV_INCLUDE_DIRS})

add_executable(imageMapper src/main.cpp)
target_link_libraries(imageMapper ${OpenCV_LIBS})
