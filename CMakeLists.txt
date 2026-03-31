cmake_minimum_required(VERSION 3.20)
project(spiderman2 C)
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
add_compile_definitions(WIN32_LEAN_AND_MEAN NOMINMAX)
set(XBOXRECOMP_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../xboxrecomp" CACHE PATH "Path to xboxrecomp")
add_subdirectory(${XBOXRECOMP_DIR} ${CMAKE_BINARY_DIR}/xboxrecomp)
file(GLOB RECOMP_GEN_SOURCES "src/game/recomp/gen/*.c")
add_executable(spiderman2 
    src/main.c
    src/game/recomp/recomp_manual.c
    ${RECOMP_GEN_SOURCES}
)
target_link_libraries(spiderman2 PRIVATE xboxrecomp d3d11 dxgi dxguid xinput winmm)
target_include_directories(spiderman2 PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src
    ${CMAKE_CURRENT_SOURCE_DIR}/src/game/recomp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/game/recomp/gen
    ${XBOXRECOMP_DIR}/include
)
if(MSVC)
    target_link_options(spiderman2 PRIVATE /LARGEADDRESSAWARE)
    target_compile_options(spiderman2 PRIVATE /bigobj /w)
endif()


