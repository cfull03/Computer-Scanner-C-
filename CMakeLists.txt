cmake_minimum_required(VERSION 3.14)
project(CollegeOrganizer VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Executable — add new .cpp files here as you port from Java
add_executable(college-organizer
  src/main.cpp
  # src/Organizer.cpp
  # src/FileCreator.cpp
  # src/FolderCreator.cpp
  src/computer_scanner.cpp
  # src/FileTitles.cpp
  # src/InputClasses.cpp
  # src/Position.cpp
  # src/GUI.cpp
  # src/WelcomeFrame.cpp
  # src/OptionFrame.cpp
)

target_include_directories(college-organizer PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
  target_compile_options(college-organizer PRIVATE -Wall -Wextra)
endif()