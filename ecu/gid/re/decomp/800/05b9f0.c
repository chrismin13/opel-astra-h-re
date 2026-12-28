// FUN_ram_0005b9f0 @ ram:0005b9f0  (98 bytes)

void FUN_ram_0005b9f0(void)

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
ram:0005b9f0  addi -0x18,sp,sp
ram:0005b9f4  st.w lp,0x14[sp]
ram:0005b9f8  movea 0xc,sp,r6
ram:0005b9fc  jarl 0x00039014,lp
ram:0005ba00  movhi 0x100,r0,r10
ram:0005ba04  ld.w 0x494[r10],r7
ram:0005ba08  ld.w 0x10[sp],r17
ram:0005ba0c  movea 0x494,r10,r10
ram:0005ba10  ld.w 0x4[r10],r8
ram:0005ba14  ld.w 0xc[sp],r9
ram:0005ba18  movea 0x4,sp,r6
ram:0005ba1c  st.w r17,0x0[sp]
ram:0005ba20  jarl 0x0003908e,lp
ram:0005ba24  ld.w 0x4[sp],r16
ram:0005ba28  cmp 0x5,r16
ram:0005ba2a  bc 0x0005ba48
ram:0005ba2c  jarl 0x00008a18,lp
ram:0005ba30  ld.w 0xc[sp],r13
ram:0005ba34  movhi 0x100,r0,r14
ram:0005ba38  st.w r13,0x494[r14]
ram:0005ba3c  ld.w 0x10[sp],r12
ram:0005ba40  movea 0x494,r14,r14
ram:0005ba44  st.w r12,0x4[r14]
ram:0005ba48  LAB_ram_0005ba48: ld.w 0x14[sp],lp
ram:0005ba4c  addi 0x18,sp,sp
ram:0005ba50  jmp [lp]
*/
