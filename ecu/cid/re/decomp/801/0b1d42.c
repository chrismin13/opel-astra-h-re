// GUI_SetTextMode @ ram:000b1d42  (14 bytes)

/* Draw mode for text */

int GUI_SetTextMode(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_010d5006;
  DAT_ram_010d5006 = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000b1d42  movhi 0x10d,r0,r1
ram:000b1d46  ld.h 0x5006[r1],r10
ram:000b1d4a  st.h r6,0x5006[r1]
ram:000b1d4e  jmp [lp]
*/
