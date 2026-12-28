// FUN_ram_000683b8 @ ram:000683b8  (98 bytes)

void FUN_ram_000683b8(void)

{
  uint auStack_14 [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_ram_00039014(&uStack_c);
  FUN_ram_0003908e(auStack_14,DAT_ram_01000494,DAT_ram_01000498,uStack_c,uStack_8);
  if (4 < auStack_14[0]) {
    FUN_ram_00008a18();
    DAT_ram_01000494 = uStack_c;
    DAT_ram_01000498 = uStack_8;
  }
  return;
}


/* ---- disassembly ----
ram:000683b8  addi -0x18,sp,sp
ram:000683bc  st.w lp,0x14[sp]
ram:000683c0  movea 0xc,sp,r6
ram:000683c4  jarl 0x00039014,lp
ram:000683c8  movhi 0x100,r0,r10
ram:000683cc  ld.w 0x494[r10],r7
ram:000683d0  ld.w 0x10[sp],r17
ram:000683d4  movea 0x494,r10,r10
ram:000683d8  ld.w 0x4[r10],r8
ram:000683dc  ld.w 0xc[sp],r9
ram:000683e0  movea 0x4,sp,r6
ram:000683e4  st.w r17,0x0[sp]
ram:000683e8  jarl 0x0003908e,lp
ram:000683ec  ld.w 0x4[sp],r16
ram:000683f0  cmp 0x5,r16
ram:000683f2  bc 0x00068410
ram:000683f4  jarl 0x00008a18,lp
ram:000683f8  ld.w 0xc[sp],r13
ram:000683fc  movhi 0x100,r0,r14
ram:00068400  st.w r13,0x494[r14]
ram:00068404  ld.w 0x10[sp],r12
ram:00068408  movea 0x494,r14,r14
ram:0006840c  st.w r12,0x4[r14]
ram:00068410  LAB_ram_00068410: ld.w 0x14[sp],lp
ram:00068414  addi 0x18,sp,sp
ram:00068418  jmp [lp]
*/
