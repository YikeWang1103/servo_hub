# set(PRJ_NAME "stm32f446_armcc_demo")
set(PRJ_NAME "stm32f446_gcc_demo")

#添加源文件
aux_source_directory(CubeMx_Config/Src CubeMx_SRCS)
aux_source_directory(CubeMx_Config/Drivers/STM32F4xx_HAL_Driver/Src Drivers_SRCS)

#添加FreeRTOS源文件
aux_source_directory(CubeMx_Config/Middlewares/Third_Party/FreeRTOS/Source FreeRTOS_SRCS)
aux_source_directory(CubeMx_Config/Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS FreeRTOS_SRCS)
aux_source_directory(CubeMx_Config/Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM4F FreeRTOS_SRCS)
aux_source_directory(CubeMx_Config/Middlewares/Third_Party/FreeRTOS/Source/portable/MemMang FreeRTOS_SRCS)


#添加可执行文件
if(${PRJ_NAME} STREQUAL "stm32f446_armcc_demo")
    add_executable(${PRJ_NAME}
        ${CubeMx_SRCS}
        ${Drivers_SRCS}
        ${FreeRTOS_SRCS}
        ${CMAKE_CURRENT_LIST_DIR}/CubeMx_Config/MDK-ARM/startup_stm32f446xx.s)  #armcc启动文件(cube生成MDK工程)
elseif(${PRJ_NAME} STREQUAL "stm32f446_gcc_demo")
    add_executable(${PRJ_NAME}
        ${CubeMx_SRCS}
        ${Drivers_SRCS}
        ${FreeRTOS_SRCS}
        ${CMAKE_CURRENT_LIST_DIR}/CubeMx_Config/startup_stm32f446xx.s)  ##gcc启动文件(cube生成makefile工程)
else()
    message(FATAL_ERROR "PRJ_NAME is not defined")
endif()

#添加头文件路径
target_include_directories(${PRJ_NAME} PUBLIC
    CubeMx_Config
    CubeMx_Config/Src
    CubeMx_Config/Inc
    CubeMx_Config/Drivers/STM32F4xx_HAL_Driver/Src
    CubeMx_Config/Drivers/STM32F4xx_HAL_Driver/Inc
    CubeMx_Config/Drivers/STM32F4xx_HAL_Driver/Inc/Legacy
    CubeMx_Config/Drivers/CMSIS/Include
    CubeMx_Config/Drivers/CMSIS/Device/ST/STM32F4xx/Include
    CubeMx_Config/Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS
    CubeMx_Config/Middlewares/Third_Party/FreeRTOS/Source/include
    CubeMx_Config/Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM4F
    )

#添加编译选项
target_compile_definitions(${PRJ_NAME} PRIVATE
    USE_FULL_LL_DRIVER
    USE_HAL_DRIVER
    STM32F446xx
    )

#添加链接选项
if(${PRJ_NAME} STREQUAL "stm32f446_armcc_demo")
    target_link_options(${PRJ_NAME} PRIVATE
        --scatter "${CMAKE_CURRENT_LIST_DIR}/CubeMx_Config/MDK-ARM/stm32f446/stm32f446.sct")  #armcc链接文件(cube生成MDK工程,需要打开MDK工程编译一次)
elseif(${PRJ_NAME} STREQUAL "stm32f446_gcc_demo")
    target_link_options(${PRJ_NAME} PRIVATE
        -T "${CMAKE_CURRENT_LIST_DIR}/CubeMx_Config/STM32F446VETx_FLASH.ld")  #gcc链接文件(cube生成makefile工程)
else()
    message(FATAL_ERROR "PRJ_NAME is not defined")
endif()

#输出二进制文件
output_binary_files(${PRJ_NAME})

#输出烧录命令
output_flash_command(${PRJ_NAME})