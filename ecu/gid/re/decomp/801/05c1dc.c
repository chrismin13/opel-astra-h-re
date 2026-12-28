// FUN_ram_0005c1dc @ ram:0005c1dc  (98 bytes)

void FUN_ram_0005c1dc(void)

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
ram:0005c1dc  addi -0x18,sp,sp
ram:0005c1e0  st.w lp,0x14[sp]
ram:0005c1e4  movea 0xc,sp,r6
ram:0005c1e8  jarl 0x00038d72,lp
ram:0005c1ec  movhi 0x100,r0,r10
ram:0005c1f0  ld.w 0x498[r10],r7
ram:0005c1f4  ld.w 0x10[sp],r17
ram:0005c1f8  movea 0x498,r10,r10
ram:0005c1fc  ld.w 0x4[r10],r8
ram:0005c200  ld.w 0xc[sp],r9
ram:0005c204  movea 0x4,sp,r6
ram:0005c208  st.w r17,0x0[sp]
ram:0005c20c  jarl 0x00038dec,lp
ram:0005c210  ld.w 0x4[sp],r16
ram:0005c214  cmp 0x5,r16
ram:0005c216  bc 0x0005c234
ram:0005c218  jarl 0x00008a18,lp
ram:0005c21c  ld.w 0xc[sp],r13
ram:0005c220  movhi 0x100,r0,r14
ram:0005c224  st.w r13,0x498[r14]
ram:0005c228  ld.w 0x10[sp],r12
ram:0005c22c  movea 0x498,r14,r14
ram:0005c230  st.w r12,0x4[r14]
ram:0005c234  LAB_ram_0005c234: ld.w 0x14[sp],lp
ram:0005c238  addi 0x18,sp,sp
ram:0005c23c  jmp [lp]
*/
