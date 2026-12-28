/* The new sections beside the stock application. _start_at is given by sections.py. */
SECTIONS
{
  . = start_at;
  .text : { *(.text .text.*) }
  .rodata : ALIGN(4) { *(.rodata .rodata.*) . = ALIGN(4); }
  . = 0x0107D000;                               /* free in 8.0.0; 0x0107F000 belongs to the assembler part */
  .bss (NOLOAD) : { _bss_start = .; *(.bss .bss.* COMMON) . = ALIGN(4); _bss_end = .; }
  ASSERT(. <= 0x0107F000, "too much RAM")
  /DISCARD/ : { *(.comment) *(.note*) *(.eh_frame*) *(.v850.*) *(.debug*) }
  ASSERT(SIZEOF(.data) == 0, "variables with a start value are not supported: set them in refresh()")
  .data : { *(.data .data.*) }
}
/* Stock functions and tables of 8.0.0 (names: ecu/gid/re/symbols/800_functions.tsv) */
_CBcMainMenu_ctor = 0x7AA12;
_CBcMainMenu_IsEnabled = 0x7AE2A;
_CBcSubmenuItem_Select = 0x7AE8A;
_CTimerPage_Refresh = 0x7FCE0;
_FuBC_get = 0x732D2;
_CWodItem_SetTwoBytesA = 0x8B536;
_CWodItem_SetIcon = 0x8B558;
_CWodTextItem_SetTextZ = 0x8B624;
_CWodTitleItem_SetTextZ = 0x8BD70;
_CBcMainMenu_OnItemSelected = 0x7ADD4;
_CBcMainMenu_vt = 0xD4F5C;
_CWodMenuEntry_Build = 0x8DB52;
_CWodMenu_SetCursor = 0x8DDDA;
_CWodMenu_OnCursor = 0x8E5A0;
_CFunctionUnit_OnMessage = 0x90E08;
_CDisplayManager_get = 0x5073E;
_CFunctionUnit_ShowScreen = 0x8FDD8;
_CWodMenuEntry_SetPage = 0x8DCB6;
_CWodMenu_AddEntry = 0x8DD90;
_CWodMenu_GetOpenEntry = 0x8E1B8;
_CWodPage_AddItem = 0x8E6E0;
_CWodPage_SetCursor = 0x8E8F4;
_CTyrePressurePage_OnItemSelected = 0x7a3ec;
_Symbol_states = 0x010252A8;
_rx_ls_130_changed = 0x16F90;
_rx_ls_108_changed = 0x17418;
_CFunctionUnit_UpdateScreen = 0x90164;
_CBcSubmenuItem_vt = 0xD4F14;
_CTyrePressurePage_vt = 0xD4D64;
_CWodRawItem_vt = 0xD895C;
_CWodTextItem_vt = 0xD8A1C;
_cs_post_message = 0x3A638;
_eeprom_write_state = 0x6A91C;
_rtc_ram_save_step = 0xA84AC;
_CWodItem_SetAttribute = 0x8B3DE;
_CWodTextItem_SetTextId = 0x8B656;
_CWodTitleItem_SetText = 0x8BCE6;
_CBcFunctionItem_Refresh = 0x7A608;
_FuBC_execute = 0x74C32;
_rtc_ram_write = 0xA828C;
_rtc_ram_read = 0xA83B2;
