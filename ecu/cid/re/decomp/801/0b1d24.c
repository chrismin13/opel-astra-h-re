// GUI_SetFont @ ram:000b1d24  (22 bytes)

/* Sets the font, returns the old one */

int GUI_SetFont(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_ram_010d4ff4;
  if (param_1 != 0) {
    DAT_ram_010d4ff4 = param_1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b1d24  movhi 0x10d,r0,r10
ram:000b1d28  ld.w 0x4ff4[r10],r10
ram:000b1d2c  cmp r0,r6
ram:000b1d2e  be 0x000b1d38
ram:000b1d30  movhi 0x10d,r0,r1
ram:000b1d34  st.w r6,0x4ff4[r1]
ram:000b1d38  LAB_ram_000b1d38: jmp [lp]
*/
