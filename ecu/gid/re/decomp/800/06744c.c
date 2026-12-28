// FUN_ram_0006744c @ ram:0006744c  (98 bytes)

void FUN_ram_0006744c(void)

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
ram:0006744c  addi -0x18,sp,sp
ram:00067450  st.w lp,0x14[sp]
ram:00067454  movea 0xc,sp,r6
ram:00067458  jarl 0x00039014,lp
ram:0006745c  movhi 0x100,r0,r10
ram:00067460  ld.w 0x494[r10],r7
ram:00067464  ld.w 0x10[sp],r17
ram:00067468  movea 0x494,r10,r10
ram:0006746c  ld.w 0x4[r10],r8
ram:00067470  ld.w 0xc[sp],r9
ram:00067474  movea 0x4,sp,r6
ram:00067478  st.w r17,0x0[sp]
ram:0006747c  jarl 0x0003908e,lp
ram:00067480  ld.w 0x4[sp],r16
ram:00067484  cmp 0x5,r16
ram:00067486  bc 0x000674a4
ram:00067488  jarl 0x00008a18,lp
ram:0006748c  ld.w 0xc[sp],r13
ram:00067490  movhi 0x100,r0,r14
ram:00067494  st.w r13,0x494[r14]
ram:00067498  ld.w 0x10[sp],r12
ram:0006749c  movea 0x494,r14,r14
ram:000674a0  st.w r12,0x4[r14]
ram:000674a4  LAB_ram_000674a4: ld.w 0x14[sp],lp
ram:000674a8  addi 0x18,sp,sp
ram:000674ac  jmp [lp]
*/
