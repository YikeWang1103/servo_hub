cmake_minimum_required(VERSION 3.20.0 FATAL_ERROR)

# Set up compiler and mcu architecture
set(compile_type "arm-gcc")
# set(compile_type "ARMCC")

if( ${compile_type} STREQUAL "arm-gcc")
    set(COMPILER_TYPE "arm-none-eabi") # options: 'armcc' or 'arm-none-eabi'
    set(MCU_ARCH_TYPE "cortex_m4") # options: 'cortex_m0', 'cortex_m3' ...
    set(MCU_MFPU_TYPE "default") # options: 'sp', 'dp', 'none', 'default'
elseif(${compile_type} STREQUAL "ARMCC")
    set(COMPILER_TYPE "armcc") # options: 'armcc' or 'arm-none-eabi'
    set(MCU_ARCH_TYPE "cortex_m4") # options: 'cortex_m0', 'cortex_m3' ...
    set(MCU_MFPU_TYPE "default") # options: 'sp', 'dp', 'none', 'default'
    set(TOOLCHAIN_DIR "C:/MDK533/ARM/ARMCC/bin") # MDK安装路径
endif()

# Set up flasher config
set(FLASHER_TYPE_NAME "jlink")
set(FLASHER_PORT_TYPE "swd")
set(FLASHER_MCPU_NAME "STM32F446VE")

# Include toolchain and flasher config
include(${CMAKE_SOURCE_DIR}/cmake/toolchain/${COMPILER_TYPE}/${MCU_ARCH_TYPE}.cmake)
include(${CMAKE_SOURCE_DIR}/cmake/flasher/${FLASHER_TYPE_NAME}-${FLASHER_PORT_TYPE}.cmake)

# Set up project name
set(PRJ_NAME "cmake_project_demo")

set(CMAKE_BUILD_TYPE "Debug")

# Set up the project
project(${PRJ_NAME}
    VERSION "0.1.0"
    LANGUAGES C ASM CXX)

# Set up the project options
add_subdirectory(stm32f446_project)
