// FUN_ram_00067486 @ ram:00067486  (98 bytes)

void FUN_ram_00067486(void)

{
  uint auStack_14 [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_ram_00038d72(&uStack_c);
  FUN_ram_00038dec(auStack_14,DAT_ram_01000498,DAT_ram_0100049c,uStack_c,uStack_8);
  if (4 < auStack_14[0]) {
    FUN_ram_00008a18();
    DAT_ram_01000498 = uStack_c;
    DAT_ram_0100049c = uStack_8;
  }
  return;
}


/* ---- disassembly ----
ram:00067486  addi -0x18,sp,sp
ram:0006748a  st.w lp,0x14[sp]
ram:0006748e  movea 0xc,sp,r6
ram:00067492  jarl 0x00038d72,lp
ram:00067496  movhi 0x100,r0,r10
ram:0006749a  ld.w 0x498[r10],r7
ram:0006749e  ld.w 0x10[sp],r17
ram:000674a2  movea 0x498,r10,r10
ram:000674a6  ld.w 0x4[r10],r8
ram:000674aa  ld.w 0xc[sp],r9
ram:000674ae  movea 0x4,sp,r6
ram:000674b2  st.w r17,0x0[sp]
ram:000674b6  jarl 0x00038dec,lp
ram:000674ba  ld.w 0x4[sp],r16
ram:000674be  cmp 0x5,r16
ram:000674c0  bc 0x000674de
ram:000674c2  jarl 0x00008a18,lp
ram:000674c6  ld.w 0xc[sp],r13
ram:000674ca  movhi 0x100,r0,r14
ram:000674ce  st.w r13,0x498[r14]
ram:000674d2  ld.w 0x10[sp],r12
ram:000674d6  movea 0x498,r14,r14
ram:000674da  st.w r12,0x4[r14]
ram:000674de  LAB_ram_000674de: ld.w 0x14[sp],lp
ram:000674e2  addi 0x18,sp,sp
ram:000674e6  jmp [lp]
*/
