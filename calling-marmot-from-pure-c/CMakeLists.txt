cmake_minimum_required(VERSION 3.10)
project(MarmotCInterface C CXX)

link_directories(
    ${CMAKE_CURRENT_SOURCE_DIR}          # current dir (for marmot-c-interface.so)
    ${CONDA_PREFIX}/lib/           # external lib path
)

# --- Step 1: Build marmot-c-interface shared library ---
add_library(marmot-c-interface SHARED marmot-c-interface.cpp)

# Optionally specify position-independent code (PIC)
set_target_properties(marmot-c-interface PROPERTIES POSITION_INDEPENDENT_CODE ON)


# If libMarmot.so is a shared library you depend on, link it here if needed:
target_link_libraries(marmot-c-interface PRIVATE libMarmot.so)

# --- Step 2: Build call-marmot-from-c executable ---
add_executable(call-marmot-from-c call-marmot-from-c.c)

# Link against both shared libraries
target_link_libraries(call-marmot-from-c
    PRIVATE
    marmot-c-interface
    libMarmot.so
)

# --- Step 3: Set runtime path for shared libs (like -Wl,-rpath='${ORIGIN}') ---
set_target_properties(call-marmot-from-c PROPERTIES
    BUILD_RPATH "\${ORIGIN}"
    INSTALL_RPATH "\${ORIGIN}"
)
