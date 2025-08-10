#Set a minimum requirement.
cmake_minimum_required(VERSION 3.10)

#Project name and languages specified.
project(test2 LANGUAGES C)

#Setting C and CXX standard.
set(CMAKE_C_STANDARD 11)
#Path of the compilers.
set(CMAKE_C_COMPILER "C:/msys64/clang64/bin/clang")
#Linkers? wtf does this do?
set(CMAKE_LINKER "C:/msys64/clang64/bin/lld-link")

#Finds OpenGL?? How on fuck does this do this?
find_package(OpenGL REQUIRED)

include_directories(
    "C:/msys64/clang64/include"
    "C:/msys64/clang64/include/GLFW"
    "D:/GraphicsProjects/test2/include"
)
link_directories("C:/msys64/clang64/lib")

#Finally executing shit up.
add_executable(t2 main.c src/glad.c)

#Link libraries??
target_link_libraries(t2 PRIVATE OpenGL::GL glfw3)