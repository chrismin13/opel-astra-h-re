// FUN_ram_00063314 @ ram:00063314  (98 bytes)

void FUN_ram_00063314(void)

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
ram:00063314  addi -0x18,sp,sp
ram:00063318  st.w lp,0x14[sp]
ram:0006331c  movea 0xc,sp,r6
ram:00063320  jarl 0x00039014,lp
ram:00063324  movhi 0x100,r0,r10
ram:00063328  ld.w 0x494[r10],r7
ram:0006332c  ld.w 0x10[sp],r17
ram:00063330  movea 0x494,r10,r10
ram:00063334  ld.w 0x4[r10],r8
ram:00063338  ld.w 0xc[sp],r9
ram:0006333c  movea 0x4,sp,r6
ram:00063340  st.w r17,0x0[sp]
ram:00063344  jarl 0x0003908e,lp
ram:00063348  ld.w 0x4[sp],r16
ram:0006334c  cmp 0x5,r16
ram:0006334e  bc 0x0006336c
ram:00063350  jarl 0x00008a18,lp
ram:00063354  ld.w 0xc[sp],r13
ram:00063358  movhi 0x100,r0,r14
ram:0006335c  st.w r13,0x494[r14]
ram:00063360  ld.w 0x10[sp],r12
ram:00063364  movea 0x494,r14,r14
ram:00063368  st.w r12,0x4[r14]
ram:0006336c  LAB_ram_0006336c: ld.w 0x14[sp],lp
ram:00063370  addi 0x18,sp,sp
ram:00063374  jmp [lp]
*/
