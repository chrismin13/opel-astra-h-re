// WM_InvalidateArea @ ram:000b42b4  (64 bytes)

/* All windows that touch the rectangle */

void WM_InvalidateArea(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_010d5462;
  while (iVar2 = (int)sVar1, iVar2 != 0) {
    wm_invalidate_one(iVar2,param_1);
    iVar2 = GUI_ALLOC_h2p(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return;
}


/* ---- disassembly ----
ram:000b42b4  add -0xc,sp
ram:000b42b6  st.w lp,0x8[sp]
ram:000b42ba  st.w r28,0x4[sp]
ram:000b42be  mov r6,r28
ram:000b42c0  st.w r29,0x0[sp]
ram:000b42c4  movhi 0x10d,r0,r29
ram:000b42c8  ld.h 0x5462[r29],r29
ram:000b42cc  br 0x000b42e0
ram:000b42ce  LAB_ram_000b42ce: mov r29,r6
ram:000b42d0  mov r28,r7
ram:000b42d2  jarl 0x000b420a,lp
ram:000b42d6  mov r29,r6
ram:000b42d8  jarl 0x000b6354,lp
ram:000b42dc  ld.h 0x14[r10],r29
ram:000b42e0  LAB_ram_000b42e0: cmp r0,r29
ram:000b42e2  bne 0x000b42ce
ram:000b42e4  ld.w 0x4[sp],r28
ram:000b42e8  ld.w 0x0[sp],r29
ram:000b42ec  ld.w 0x8[sp],lp
ram:000b42f0  add 0xc,sp
ram:000b42f2  jmp [lp]
*/
