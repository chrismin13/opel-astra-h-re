// FUN_ram_0005f4cc @ ram:0005f4cc  (98 bytes)

void FUN_ram_0005f4cc(void)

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
ram:0005f4cc  addi -0x18,sp,sp
ram:0005f4d0  st.w lp,0x14[sp]
ram:0005f4d4  movea 0xc,sp,r6
ram:0005f4d8  jarl 0x00038d72,lp
ram:0005f4dc  movhi 0x100,r0,r10
ram:0005f4e0  ld.w 0x498[r10],r7
ram:0005f4e4  ld.w 0x10[sp],r17
ram:0005f4e8  movea 0x498,r10,r10
ram:0005f4ec  ld.w 0x4[r10],r8
ram:0005f4f0  ld.w 0xc[sp],r9
ram:0005f4f4  movea 0x4,sp,r6
ram:0005f4f8  st.w r17,0x0[sp]
ram:0005f4fc  jarl 0x00038dec,lp
ram:0005f500  ld.w 0x4[sp],r16
ram:0005f504  cmp 0x5,r16
ram:0005f506  bc 0x0005f524
ram:0005f508  jarl 0x00008a18,lp
ram:0005f50c  ld.w 0xc[sp],r13
ram:0005f510  movhi 0x100,r0,r14
ram:0005f514  st.w r13,0x498[r14]
ram:0005f518  ld.w 0x10[sp],r12
ram:0005f51c  movea 0x498,r14,r14
ram:0005f520  st.w r12,0x4[r14]
ram:0005f524  LAB_ram_0005f524: ld.w 0x14[sp],lp
ram:0005f528  addi 0x18,sp,sp
ram:0005f52c  jmp [lp]
*/
