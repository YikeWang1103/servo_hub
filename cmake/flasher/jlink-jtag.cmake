get_filename_component(FLASHER_NAME ${CMAKE_CURRENT_LIST_FILE} NAME_WE)
set(CONFIG_TEMPLATE_PATH "${CMAKE_CURRENT_LIST_DIR}/jlink.cmds.in")

function(output_flash_command target_name)

    set(HEX_FILE_PATH "${CMAKE_CURRENT_BINARY_DIR}/${target_name}.hex")
    set(CMD_FILE_PATH "${CMAKE_CURRENT_BINARY_DIR}/jlink.cmds")
    configure_file("${CONFIG_TEMPLATE_PATH}" "${CMD_FILE_PATH}")
    
    add_custom_command(TARGET "${target_name}" POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E echo "Output '${FLASHER_NAME}' flasher command for '${FLASHER_MCPU_NAME}' ..."
        COMMAND ${CMAKE_COMMAND} -E echo "@echo off" > flash.bat
        COMMAND ${CMAKE_COMMAND} -E echo "jlink -ExitOnError 1 -AutoConnect 1 -Device ${FLASHER_MCPU_NAME} -If JTAG -Speed 1000 -CommandFile \"${CMD_FILE_PATH}\" -JTAGConf -1,-1" >> flash.bat
        WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
        VERBATIM)

endfunction()
