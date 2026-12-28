// WM_GetParent @ ram:000b4970  (34 bytes)

/* Parent handle */

int WM_GetParent(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  if (param_1 != 0) {
    iVar2 = GUI_ALLOC_h2p();
    sVar1 = *(short *)(iVar2 + 0x16);
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b4970  add -0x4,sp
ram:000b4972  st.w lp,0x0[sp]
ram:000b4976  shl 0x10,r6
ram:000b4978  sar 0x10,r6
ram:000b497a  be 0x000b4984
ram:000b497c  jarl 0x000b54a4,lp
ram:000b4980  ld.h 0x16[r10],r6
ram:000b4984  LAB_ram_000b4984: ld.w 0x0[sp],lp
ram:000b4988  mov r6,r10
ram:000b498a  shl 0x10,r10
ram:000b498c  sar 0x10,r10
ram:000b498e  add 0x4,sp
ram:000b4990  jmp [lp]
*/
