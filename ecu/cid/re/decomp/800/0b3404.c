// WM_InvalidateArea @ ram:000b3404  (64 bytes)

/* All windows that touch the rectangle */

void WM_InvalidateArea(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_010d4b3a;
  while (iVar2 = (int)sVar1, iVar2 != 0) {
    wm_invalidate_one(iVar2,param_1);
    iVar2 = GUI_ALLOC_h2p(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return;
}


/* ---- disassembly ----
ram:000b3404  add -0xc,sp
ram:000b3406  st.w lp,0x8[sp]
ram:000b340a  st.w r28,0x4[sp]
ram:000b340e  mov r6,r28
ram:000b3410  st.w r29,0x0[sp]
ram:000b3414  movhi 0x10d,r0,r29
ram:000b3418  ld.h 0x4b3a[r29],r29
ram:000b341c  br 0x000b3430
ram:000b341e  LAB_ram_000b341e: mov r29,r6
ram:000b3420  mov r28,r7
ram:000b3422  jarl 0x000b335a,lp
ram:000b3426  mov r29,r6
ram:000b3428  jarl 0x000b54a4,lp
ram:000b342c  ld.h 0x14[r10],r29
ram:000b3430  LAB_ram_000b3430: cmp r0,r29
ram:000b3432  bne 0x000b341e
ram:000b3434  ld.w 0x4[sp],r28
ram:000b3438  ld.w 0x0[sp],r29
ram:000b343c  ld.w 0x8[sp],lp
ram:000b3440  add 0xc,sp
ram:000b3442  jmp [lp]
*/
