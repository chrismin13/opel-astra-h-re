// GUI_ALLOC_AllocZero @ ram:000b5dc8  (64 bytes)

/* Allocates and clears */

int GUI_ALLOC_AllocZero(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = GUI_ALLOC_AllocNoInit();
  if (iVar1 != 0) {
    uVar2 = GUI_ALLOC_h2p(iVar1);
    gui_memset(uVar2,0,param_1);
  }
  return (int)(short)iVar1;
}


/* ---- disassembly ----
ram:000b5dc8  add -0xc,sp
ram:000b5dca  st.w lp,0x8[sp]
ram:000b5dce  st.w r28,0x4[sp]
ram:000b5dd2  st.w r29,0x0[sp]
ram:000b5dd6  mov r6,r28
ram:000b5dd8  jarl 0x000b65e4,lp
ram:000b5ddc  mov r10,r29
ram:000b5dde  cmp r0,r29
ram:000b5de0  be 0x000b5df2
ram:000b5de2  mov r29,r6
ram:000b5de4  jarl 0x000b6354,lp
ram:000b5de8  mov r10,r6
ram:000b5dea  mov r28,r8
ram:000b5dec  mov 0x0,r7
ram:000b5dee  jarl 0x000b5d5e,lp
ram:000b5df2  LAB_ram_000b5df2: mov r29,r10
ram:000b5df4  ld.w 0x0[sp],r29
ram:000b5df8  ld.w 0x8[sp],lp
ram:000b5dfc  ld.w 0x4[sp],r28
ram:000b5e00  shl 0x10,r10
ram:000b5e02  sar 0x10,r10
ram:000b5e04  add 0xc,sp
ram:000b5e06  jmp [lp]
*/
