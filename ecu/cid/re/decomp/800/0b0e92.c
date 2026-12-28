// GUI_SetTextMode @ ram:000b0e92  (14 bytes)

/* Draw mode for text */

int GUI_SetTextMode(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_010d46de;
  DAT_ram_010d46de = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000b0e92  movhi 0x10d,r0,r1
ram:000b0e96  ld.h 0x46de[r1],r10
ram:000b0e9a  st.h r6,0x46de[r1]
ram:000b0e9e  jmp [lp]
*/
