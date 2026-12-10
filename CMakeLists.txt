cmake_minimum_required(VERSION 3.20)
project(P1-PFN C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Advertencias útiles para detectar errores temprano
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra)
endif()

# Busca todos los .c del proyecto, en cualquier subcarpeta, sin tocar las
# carpetas generadas por CLion/CMake/Git. CONFIGURE_DEPENDS hace que los
# archivos nuevos se detecten solos.
file(GLOB_RECURSE FUENTES CONFIGURE_DEPENDS
        RELATIVE "${CMAKE_CURRENT_SOURCE_DIR}"
        "${CMAKE_CURRENT_SOURCE_DIR}/*.c")
list(FILTER FUENTES EXCLUDE REGEX "^(cmake-build-[^/]*|build|out|\\.idea|\\.git)/")

# Se usa add_library en vez de add_executable a propósito: así NO se intenta
# unir todos los archivos en un solo programa (cada archivo puede tener su
# propio main()). CLion indexa todo el proyecto y cada archivo se compila y
# ejecuta por separado con clic derecho / el ícono verde junto al main.
add_library(${PROJECT_NAME} STATIC ${FUENTES})