// FUN_ram_0006334e @ ram:0006334e  (98 bytes)

void FUN_ram_0006334e(void)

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
ram:0006334e  addi -0x18,sp,sp
ram:00063352  st.w lp,0x14[sp]
ram:00063356  movea 0xc,sp,r6
ram:0006335a  jarl 0x00038d72,lp
ram:0006335e  movhi 0x100,r0,r10
ram:00063362  ld.w 0x498[r10],r7
ram:00063366  ld.w 0x10[sp],r17
ram:0006336a  movea 0x498,r10,r10
ram:0006336e  ld.w 0x4[r10],r8
ram:00063372  ld.w 0xc[sp],r9
ram:00063376  movea 0x4,sp,r6
ram:0006337a  st.w r17,0x0[sp]
ram:0006337e  jarl 0x00038dec,lp
ram:00063382  ld.w 0x4[sp],r16
ram:00063386  cmp 0x5,r16
ram:00063388  bc 0x000633a6
ram:0006338a  jarl 0x00008a18,lp
ram:0006338e  ld.w 0xc[sp],r13
ram:00063392  movhi 0x100,r0,r14
ram:00063396  st.w r13,0x498[r14]
ram:0006339a  ld.w 0x10[sp],r12
ram:0006339e  movea 0x498,r14,r14
ram:000633a2  st.w r12,0x4[r14]
ram:000633a6  LAB_ram_000633a6: ld.w 0x14[sp],lp
ram:000633aa  addi 0x18,sp,sp
ram:000633ae  jmp [lp]
*/
