// FUN_ram_00051f1c @ ram:00051f1c  (98 bytes)

void FUN_ram_00051f1c(void)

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
ram:00051f1c  addi -0x18,sp,sp
ram:00051f20  st.w lp,0x14[sp]
ram:00051f24  movea 0xc,sp,r6
ram:00051f28  jarl 0x00039014,lp
ram:00051f2c  movhi 0x100,r0,r10
ram:00051f30  ld.w 0x494[r10],r7
ram:00051f34  ld.w 0x10[sp],r17
ram:00051f38  movea 0x494,r10,r10
ram:00051f3c  ld.w 0x4[r10],r8
ram:00051f40  ld.w 0xc[sp],r9
ram:00051f44  movea 0x4,sp,r6
ram:00051f48  st.w r17,0x0[sp]
ram:00051f4c  jarl 0x0003908e,lp
ram:00051f50  ld.w 0x4[sp],r16
ram:00051f54  cmp 0x5,r16
ram:00051f56  bc 0x00051f74
ram:00051f58  jarl 0x00008a18,lp
ram:00051f5c  ld.w 0xc[sp],r13
ram:00051f60  movhi 0x100,r0,r14
ram:00051f64  st.w r13,0x494[r14]
ram:00051f68  ld.w 0x10[sp],r12
ram:00051f6c  movea 0x494,r14,r14
ram:00051f70  st.w r12,0x4[r14]
ram:00051f74  LAB_ram_00051f74: ld.w 0x14[sp],lp
ram:00051f78  addi 0x18,sp,sp
ram:00051f7c  jmp [lp]
*/
