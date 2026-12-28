// GUI_ALLOC_AllocZero @ ram:000b4f18  (64 bytes)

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
ram:000b4f18  add -0xc,sp
ram:000b4f1a  st.w lp,0x8[sp]
ram:000b4f1e  st.w r28,0x4[sp]
ram:000b4f22  st.w r29,0x0[sp]
ram:000b4f26  mov r6,r28
ram:000b4f28  jarl 0x000b5734,lp
ram:000b4f2c  mov r10,r29
ram:000b4f2e  cmp r0,r29
ram:000b4f30  be 0x000b4f42
ram:000b4f32  mov r29,r6
ram:000b4f34  jarl 0x000b54a4,lp
ram:000b4f38  mov r10,r6
ram:000b4f3a  mov r28,r8
ram:000b4f3c  mov 0x0,r7
ram:000b4f3e  jarl 0x000b4eae,lp
ram:000b4f42  LAB_ram_000b4f42: mov r29,r10
ram:000b4f44  ld.w 0x0[sp],r29
ram:000b4f48  ld.w 0x8[sp],lp
ram:000b4f4c  ld.w 0x4[sp],r28
ram:000b4f50  shl 0x10,r10
ram:000b4f52  sar 0x10,r10
ram:000b4f54  add 0xc,sp
ram:000b4f56  jmp [lp]
*/
