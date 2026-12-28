// FUN_ram_00054cc0 @ ram:00054cc0  (98 bytes)

void FUN_ram_00054cc0(void)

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
ram:00054cc0  addi -0x18,sp,sp
ram:00054cc4  st.w lp,0x14[sp]
ram:00054cc8  movea 0xc,sp,r6
ram:00054ccc  jarl 0x00039014,lp
ram:00054cd0  movhi 0x100,r0,r10
ram:00054cd4  ld.w 0x494[r10],r7
ram:00054cd8  ld.w 0x10[sp],r17
ram:00054cdc  movea 0x494,r10,r10
ram:00054ce0  ld.w 0x4[r10],r8
ram:00054ce4  ld.w 0xc[sp],r9
ram:00054ce8  movea 0x4,sp,r6
ram:00054cec  st.w r17,0x0[sp]
ram:00054cf0  jarl 0x0003908e,lp
ram:00054cf4  ld.w 0x4[sp],r16
ram:00054cf8  cmp 0x5,r16
ram:00054cfa  bc 0x00054d18
ram:00054cfc  jarl 0x00008a18,lp
ram:00054d00  ld.w 0xc[sp],r13
ram:00054d04  movhi 0x100,r0,r14
ram:00054d08  st.w r13,0x494[r14]
ram:00054d0c  ld.w 0x10[sp],r12
ram:00054d10  movea 0x494,r14,r14
ram:00054d14  st.w r12,0x4[r14]
ram:00054d18  LAB_ram_00054d18: ld.w 0x14[sp],lp
ram:00054d1c  addi 0x18,sp,sp
ram:00054d20  jmp [lp]
*/
