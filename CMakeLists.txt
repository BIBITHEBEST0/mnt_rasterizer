cmake_minimum_required(VERSION 3.20)
project(mnt_rasterizer LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Bibliothèque PROJ (installée via apt). CMake doit trouver PROJ::proj.
find_package(PROJ REQUIRED)

# Lib header-only (Delaunator) récupérée via FetchContent
include(FetchContent)

# --- Delaunator: on télécharge uniquement les headers (pas de build, pas de tests)
FetchContent_Declare(
  delaunator
  GIT_REPOSITORY https://github.com/delfrrr/delaunator-cpp.git
  GIT_TAG        master
)

FetchContent_GetProperties(delaunator)
if (NOT delaunator_POPULATED)
  FetchContent_Populate(delaunator)  # pas de MakeAvailable → on évite les tests unitaires
endif()

# Bibliothèque interne du projet
add_library(mnt_core
  src/io.cpp
  src/projection.cpp
  src/triangulation.cpp
  src/spatial_index.cpp
  src/rasterizer.cpp
  src/colormap.cpp
)
target_include_directories(mnt_core PUBLIC ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(mnt_core PUBLIC PROJ::proj)
target_include_directories(mnt_core PRIVATE ${delaunator_SOURCE_DIR}/include)

# Exécutable principal
add_executable(create_raster src/main.cpp)
target_link_libraries(create_raster PRIVATE mnt_core)

# Avertissements de compilation
if (MSVC)
  target_compile_options(mnt_core PRIVATE /W4 /permissive-)
  target_compile_options(create_raster PRIVATE /W4 /permissive-)
else()
  target_compile_options(mnt_core PRIVATE -Wall -Wextra -Wpedantic)
  target_compile_options(create_raster PRIVATE -Wall -Wextra -Wpedantic)
endif()
