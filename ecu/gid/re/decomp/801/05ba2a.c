// FUN_ram_0005ba2a @ ram:0005ba2a  (98 bytes)

void FUN_ram_0005ba2a(void)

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
ram:0005ba2a  addi -0x18,sp,sp
ram:0005ba2e  st.w lp,0x14[sp]
ram:0005ba32  movea 0xc,sp,r6
ram:0005ba36  jarl 0x00038d72,lp
ram:0005ba3a  movhi 0x100,r0,r10
ram:0005ba3e  ld.w 0x498[r10],r7
ram:0005ba42  ld.w 0x10[sp],r17
ram:0005ba46  movea 0x498,r10,r10
ram:0005ba4a  ld.w 0x4[r10],r8
ram:0005ba4e  ld.w 0xc[sp],r9
ram:0005ba52  movea 0x4,sp,r6
ram:0005ba56  st.w r17,0x0[sp]
ram:0005ba5a  jarl 0x00038dec,lp
ram:0005ba5e  ld.w 0x4[sp],r16
ram:0005ba62  cmp 0x5,r16
ram:0005ba64  bc 0x0005ba82
ram:0005ba66  jarl 0x00008a18,lp
ram:0005ba6a  ld.w 0xc[sp],r13
ram:0005ba6e  movhi 0x100,r0,r14
ram:0005ba72  st.w r13,0x498[r14]
ram:0005ba76  ld.w 0x10[sp],r12
ram:0005ba7a  movea 0x498,r14,r14
ram:0005ba7e  st.w r12,0x4[r14]
ram:0005ba82  LAB_ram_0005ba82: ld.w 0x14[sp],lp
ram:0005ba86  addi 0x18,sp,sp
ram:0005ba8a  jmp [lp]
*/
