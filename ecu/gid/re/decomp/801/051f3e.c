// FUN_ram_00051f3e @ ram:00051f3e  (98 bytes)

void FUN_ram_00051f3e(void)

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
ram:00051f3e  addi -0x18,sp,sp
ram:00051f42  st.w lp,0x14[sp]
ram:00051f46  movea 0xc,sp,r6
ram:00051f4a  jarl 0x00038d72,lp
ram:00051f4e  movhi 0x100,r0,r10
ram:00051f52  ld.w 0x498[r10],r7
ram:00051f56  ld.w 0x10[sp],r17
ram:00051f5a  movea 0x498,r10,r10
ram:00051f5e  ld.w 0x4[r10],r8
ram:00051f62  ld.w 0xc[sp],r9
ram:00051f66  movea 0x4,sp,r6
ram:00051f6a  st.w r17,0x0[sp]
ram:00051f6e  jarl 0x00038dec,lp
ram:00051f72  ld.w 0x4[sp],r16
ram:00051f76  cmp 0x5,r16
ram:00051f78  bc 0x00051f96
ram:00051f7a  jarl 0x00008a18,lp
ram:00051f7e  ld.w 0xc[sp],r13
ram:00051f82  movhi 0x100,r0,r14
ram:00051f86  st.w r13,0x498[r14]
ram:00051f8a  ld.w 0x10[sp],r12
ram:00051f8e  movea 0x498,r14,r14
ram:00051f92  st.w r12,0x4[r14]
ram:00051f96  LAB_ram_00051f96: ld.w 0x14[sp],lp
ram:00051f9a  addi 0x18,sp,sp
ram:00051f9e  jmp [lp]
*/
