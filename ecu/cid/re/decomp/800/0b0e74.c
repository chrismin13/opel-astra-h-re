// GUI_SetFont @ ram:000b0e74  (22 bytes)

/* Sets the font, returns the old one */

int GUI_SetFont(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_ram_010d46cc;
  if (param_1 != 0) {
    DAT_ram_010d46cc = param_1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b0e74  movhi 0x10d,r0,r10
ram:000b0e78  ld.w 0x46cc[r10],r10
ram:000b0e7c  cmp r0,r6
ram:000b0e7e  be 0x000b0e88
ram:000b0e80  movhi 0x10d,r0,r1
ram:000b0e84  st.w r6,0x46cc[r1]
ram:000b0e88  LAB_ram_000b0e88: jmp [lp]
*/
