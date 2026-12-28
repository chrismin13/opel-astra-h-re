// FUN_ram_00060ed4 @ ram:00060ed4  (98 bytes)

void FUN_ram_00060ed4(void)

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
ram:00060ed4  addi -0x18,sp,sp
ram:00060ed8  st.w lp,0x14[sp]
ram:00060edc  movea 0xc,sp,r6
ram:00060ee0  jarl 0x00038d72,lp
ram:00060ee4  movhi 0x100,r0,r10
ram:00060ee8  ld.w 0x498[r10],r7
ram:00060eec  ld.w 0x10[sp],r17
ram:00060ef0  movea 0x498,r10,r10
ram:00060ef4  ld.w 0x4[r10],r8
ram:00060ef8  ld.w 0xc[sp],r9
ram:00060efc  movea 0x4,sp,r6
ram:00060f00  st.w r17,0x0[sp]
ram:00060f04  jarl 0x00038dec,lp
ram:00060f08  ld.w 0x4[sp],r16
ram:00060f0c  cmp 0x5,r16
ram:00060f0e  bc 0x00060f2c
ram:00060f10  jarl 0x00008a18,lp
ram:00060f14  ld.w 0xc[sp],r13
ram:00060f18  movhi 0x100,r0,r14
ram:00060f1c  st.w r13,0x498[r14]
ram:00060f20  ld.w 0x10[sp],r12
ram:00060f24  movea 0x498,r14,r14
ram:00060f28  st.w r12,0x4[r14]
ram:00060f2c  LAB_ram_00060f2c: ld.w 0x14[sp],lp
ram:00060f30  addi 0x18,sp,sp
ram:00060f34  jmp [lp]
*/
