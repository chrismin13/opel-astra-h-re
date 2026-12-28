// GUI_SetTextAlign @ ram:000b52b2  (14 bytes)

/* Text alignment */

int GUI_SetTextAlign(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_010d46e0;
  DAT_ram_010d46e0 = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000b52b2  movhi 0x10d,r0,r1
ram:000b52b6  ld.h 0x46e0[r1],r10
ram:000b52ba  st.h r6,0x46e0[r1]
ram:000b52be  jmp [lp]
*/
