// WM_GetFirstSibling @ ram:000b6a6a  (44 bytes)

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
ram:000b6a6a  add -0x4,sp
ram:000b6a6c  st.w lp,0x0[sp]
ram:000b6a70  shl 0x10,r6
ram:000b6a72  sar 0x10,r6
ram:000b6a74  jarl 0x000b4970,lp
ram:000b6a78  mov r10,r6
ram:000b6a7a  mov 0x0,r14
ram:000b6a7c  cmp r0,r6
ram:000b6a7e  be 0x000b6a88
ram:000b6a80  jarl 0x000b54a4,lp
ram:000b6a84  ld.h 0x18[r10],r14
ram:000b6a88  LAB_ram_000b6a88: ld.w 0x0[sp],lp
ram:000b6a8c  mov r14,r10
ram:000b6a8e  shl 0x10,r10
ram:000b6a90  sar 0x10,r10
ram:000b6a92  add 0x4,sp
ram:000b6a94  jmp [lp]
*/
