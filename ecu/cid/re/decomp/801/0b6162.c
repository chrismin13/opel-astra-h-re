// GUI_SetTextAlign @ ram:000b6162  (14 bytes)

/* Text alignment */

int GUI_SetTextAlign(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_010d5008;
  DAT_ram_010d5008 = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000b6162  movhi 0x10d,r0,r1
ram:000b6166  ld.h 0x5008[r1],r10
ram:000b616a  st.h r6,0x5008[r1]
ram:000b616e  jmp [lp]
*/
