// FUN_ram_00009f50 @ ram:00009f50  (60 bytes)

void FUN_ram_00009f50(void)

{
  FUN_ram_0002f008(DAT_ram_01044e10,4,"ApifSetActive.");
  DAT_ram_01044de4 = DAT_ram_01044de4 & 0xfc;
  FUN_ram_00013df4();
  return;
}


/* ---- disassembly ----
ram:00009f50  add -0x4,sp
ram:00009f52  st.w lp,0x0[sp]
ram:00009f56  movhi 0x104,r0,r6
ram:00009f5a  ld.w 0x4e10[r6],r6
ram:00009f5e  mov 0x4,r7
ram:00009f60  mov 0xc0918,r8
ram:00009f66  jarl 0x0002f008,lp
ram:00009f6a  movhi 0x104,r0,r17
ram:00009f6e  ld.b 0x4de4[r17],r17
ram:00009f72  movea 0xfc,r0,r18
ram:00009f76  and r18,r17
ram:00009f78  movhi 0x104,r0,r1
ram:00009f7c  st.b r17,0x4de4[r1]
ram:00009f80  jarl 0x00013df4,lp
ram:00009f84  ld.w 0x0[sp],lp
ram:00009f88  add 0x4,sp
ram:00009f8a  jmp [lp]
*/
