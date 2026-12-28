// FUN_ram_000683f2 @ ram:000683f2  (98 bytes)

void FUN_ram_000683f2(void)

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
ram:000683f2  addi -0x18,sp,sp
ram:000683f6  st.w lp,0x14[sp]
ram:000683fa  movea 0xc,sp,r6
ram:000683fe  jarl 0x00038d72,lp
ram:00068402  movhi 0x100,r0,r10
ram:00068406  ld.w 0x498[r10],r7
ram:0006840a  ld.w 0x10[sp],r17
ram:0006840e  movea 0x498,r10,r10
ram:00068412  ld.w 0x4[r10],r8
ram:00068416  ld.w 0xc[sp],r9
ram:0006841a  movea 0x4,sp,r6
ram:0006841e  st.w r17,0x0[sp]
ram:00068422  jarl 0x00038dec,lp
ram:00068426  ld.w 0x4[sp],r16
ram:0006842a  cmp 0x5,r16
ram:0006842c  bc 0x0006844a
ram:0006842e  jarl 0x00008a18,lp
ram:00068432  ld.w 0xc[sp],r13
ram:00068436  movhi 0x100,r0,r14
ram:0006843a  st.w r13,0x498[r14]
ram:0006843e  ld.w 0x10[sp],r12
ram:00068442  movea 0x498,r14,r14
ram:00068446  st.w r12,0x4[r14]
ram:0006844a  LAB_ram_0006844a: ld.w 0x14[sp],lp
ram:0006844e  addi 0x18,sp,sp
ram:00068452  jmp [lp]
*/
