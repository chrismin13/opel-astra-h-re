// WM_GetFirstSibling @ ram:000b791a  (44 bytes)

/* First child of the parent */

int WM_GetFirstSibling(short param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = WM_GetParent((int)param_1);
  sVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = GUI_ALLOC_h2p();
    sVar2 = *(short *)(iVar1 + 0x18);
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000b791a  add -0x4,sp
ram:000b791c  st.w lp,0x0[sp]
ram:000b7920  shl 0x10,r6
ram:000b7922  sar 0x10,r6
ram:000b7924  jarl 0x000b5820,lp
ram:000b7928  mov r10,r6
ram:000b792a  mov 0x0,r14
ram:000b792c  cmp r0,r6
ram:000b792e  be 0x000b7938
ram:000b7930  jarl 0x000b6354,lp
ram:000b7934  ld.h 0x18[r10],r14
ram:000b7938  LAB_ram_000b7938: ld.w 0x0[sp],lp
ram:000b793c  mov r14,r10
ram:000b793e  shl 0x10,r10
ram:000b7940  sar 0x10,r10
ram:000b7942  add 0x4,sp
ram:000b7944  jmp [lp]
*/
