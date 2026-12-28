// GUI_UC_SetEncodeNone @ ram:000b52c0  (18 bytes)

/* Text encoding table F1838, one byte per character */

void GUI_UC_SetEncodeNone(void)

{
  DAT_ram_010d46d0 = &PTR_uc_none_GetCharCode_ram_00121110;
  return;
}


/* ---- disassembly ----
ram:000b52c0  movhi 0x12,r0,r17
ram:000b52c4  movea 0x1110,r17,r17
ram:000b52c8  movhi 0x10d,r0,r1
ram:000b52cc  st.w r17,0x46d0[r1]
ram:000b52d0  jmp [lp]
*/
