// FUN_ram_00065a3e @ ram:00065a3e  (98 bytes)

void FUN_ram_00065a3e(void)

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
ram:00065a3e  addi -0x18,sp,sp
ram:00065a42  st.w lp,0x14[sp]
ram:00065a46  movea 0xc,sp,r6
ram:00065a4a  jarl 0x00038d72,lp
ram:00065a4e  movhi 0x100,r0,r10
ram:00065a52  ld.w 0x498[r10],r7
ram:00065a56  ld.w 0x10[sp],r17
ram:00065a5a  movea 0x498,r10,r10
ram:00065a5e  ld.w 0x4[r10],r8
ram:00065a62  ld.w 0xc[sp],r9
ram:00065a66  movea 0x4,sp,r6
ram:00065a6a  st.w r17,0x0[sp]
ram:00065a6e  jarl 0x00038dec,lp
ram:00065a72  ld.w 0x4[sp],r16
ram:00065a76  cmp 0x5,r16
ram:00065a78  bc 0x00065a96
ram:00065a7a  jarl 0x00008a18,lp
ram:00065a7e  ld.w 0xc[sp],r13
ram:00065a82  movhi 0x100,r0,r14
ram:00065a86  st.w r13,0x498[r14]
ram:00065a8a  ld.w 0x10[sp],r12
ram:00065a8e  movea 0x498,r14,r14
ram:00065a92  st.w r12,0x4[r14]
ram:00065a96  LAB_ram_00065a96: ld.w 0x14[sp],lp
ram:00065a9a  addi 0x18,sp,sp
ram:00065a9e  jmp [lp]
*/
