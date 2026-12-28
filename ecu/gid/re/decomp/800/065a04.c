// FUN_ram_00065a04 @ ram:00065a04  (98 bytes)

void FUN_ram_00065a04(void)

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
ram:00065a04  addi -0x18,sp,sp
ram:00065a08  st.w lp,0x14[sp]
ram:00065a0c  movea 0xc,sp,r6
ram:00065a10  jarl 0x00039014,lp
ram:00065a14  movhi 0x100,r0,r10
ram:00065a18  ld.w 0x494[r10],r7
ram:00065a1c  ld.w 0x10[sp],r17
ram:00065a20  movea 0x494,r10,r10
ram:00065a24  ld.w 0x4[r10],r8
ram:00065a28  ld.w 0xc[sp],r9
ram:00065a2c  movea 0x4,sp,r6
ram:00065a30  st.w r17,0x0[sp]
ram:00065a34  jarl 0x0003908e,lp
ram:00065a38  ld.w 0x4[sp],r16
ram:00065a3c  cmp 0x5,r16
ram:00065a3e  bc 0x00065a5c
ram:00065a40  jarl 0x00008a18,lp
ram:00065a44  ld.w 0xc[sp],r13
ram:00065a48  movhi 0x100,r0,r14
ram:00065a4c  st.w r13,0x494[r14]
ram:00065a50  ld.w 0x10[sp],r12
ram:00065a54  movea 0x494,r14,r14
ram:00065a58  st.w r12,0x4[r14]
ram:00065a5c  LAB_ram_00065a5c: ld.w 0x14[sp],lp
ram:00065a60  addi 0x18,sp,sp
ram:00065a64  jmp [lp]
*/
