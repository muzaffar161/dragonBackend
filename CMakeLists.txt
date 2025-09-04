cmake_minimum_required(VERSION 3.10)
project(server)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Drogon REQUIRED)

include_directories(src)

set(SRC_LIST
    src/main.cc
    src/controllers/ApiController.cc
    src/services/OrderService.cc
)

add_executable(${PROJECT_NAME} ${SRC_LIST})

target_link_libraries(${PROJECT_NAME} PRIVATE Drogon::Drogon)