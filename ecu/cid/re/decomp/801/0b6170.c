// GUI_UC_SetEncodeNone @ ram:000b6170  (18 bytes)

/* Text encoding table F1838, one byte per character */

void GUI_UC_SetEncodeNone(void)

{
  DAT_ram_010d4ff8 = &PTR_uc_none_GetCharCode_ram_00117b18;
  return;
}


/* ---- disassembly ----
ram:000b6170  movhi 0x11,r0,r17
ram:000b6174  movea 0x7b18,r17,r17
ram:000b6178  movhi 0x10d,r0,r1
ram:000b617c  st.w r17,0x4ff8[r1]
ram:000b6180  jmp [lp]
*/
