cmake_minimum_required(VERSION 3.2 FATAL_ERROR)

project(BasicProject_01)

find_package(Geant4 REQUIRED)

include(${Geant4_USE_FILE})

include_directories(${PROJECT_SOURCE_DIR}/include)

file(GLOB sources ${PROJECT_SOURCE_DIR}/src/*.cc)

file(GLOB MACRO_FILES "macros/*.mac")
file (COPY ${MACRO_FILES} DESTINATION ${CMAKE_BINARY_DIR}/) 
add_executable(main main.cc ${sources})

target_link_libraries(main ${Geant4_LIBRARIES})

add_custom_target(BasicProject_01 DEPENDS main)





