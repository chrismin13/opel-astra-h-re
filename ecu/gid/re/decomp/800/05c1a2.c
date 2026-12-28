// FUN_ram_0005c1a2 @ ram:0005c1a2  (98 bytes)

void FUN_ram_0005c1a2(void)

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
ram:0005c1a2  addi -0x18,sp,sp
ram:0005c1a6  st.w lp,0x14[sp]
ram:0005c1aa  movea 0xc,sp,r6
ram:0005c1ae  jarl 0x00039014,lp
ram:0005c1b2  movhi 0x100,r0,r10
ram:0005c1b6  ld.w 0x494[r10],r7
ram:0005c1ba  ld.w 0x10[sp],r17
ram:0005c1be  movea 0x494,r10,r10
ram:0005c1c2  ld.w 0x4[r10],r8
ram:0005c1c6  ld.w 0xc[sp],r9
ram:0005c1ca  movea 0x4,sp,r6
ram:0005c1ce  st.w r17,0x0[sp]
ram:0005c1d2  jarl 0x0003908e,lp
ram:0005c1d6  ld.w 0x4[sp],r16
ram:0005c1da  cmp 0x5,r16
ram:0005c1dc  bc 0x0005c1fa
ram:0005c1de  jarl 0x00008a18,lp
ram:0005c1e2  ld.w 0xc[sp],r13
ram:0005c1e6  movhi 0x100,r0,r14
ram:0005c1ea  st.w r13,0x494[r14]
ram:0005c1ee  ld.w 0x10[sp],r12
ram:0005c1f2  movea 0x494,r14,r14
ram:0005c1f6  st.w r12,0x4[r14]
ram:0005c1fa  LAB_ram_0005c1fa: ld.w 0x14[sp],lp
ram:0005c1fe  addi 0x18,sp,sp
ram:0005c202  jmp [lp]
*/
