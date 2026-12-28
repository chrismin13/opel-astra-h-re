// FUN_ram_00009f8c @ ram:00009f8c  (64 bytes)

void FUN_ram_00009f8c(void)

{
  FUN_ram_0002ed66(DAT_ram_01045738,4,"ApifSetSleepInd.");
  DAT_ram_0104570c = DAT_ram_0104570c & 0xfc | 2;
  FUN_ram_00013df4();
  return;
}


/* ---- disassembly ----
ram:00009f8c  add -0x4,sp
ram:00009f8e  st.w lp,0x0[sp]
ram:00009f92  movhi 0x104,r0,r6
ram:00009f96  ld.w 0x5738[r6],r6
ram:00009f9a  mov 0x4,r7
ram:00009f9c  mov 0xc17e8,r8
ram:00009fa2  jarl 0x0002ed66,lp
ram:00009fa6  movhi 0x104,r0,r17
ram:00009faa  ld.b 0x570c[r17],r17
ram:00009fae  movea 0xfc,r0,r18
ram:00009fb2  and r18,r17
ram:00009fb4  ori 0x2,r17,r17
ram:00009fb8  movhi 0x104,r0,r1
ram:00009fbc  st.b r17,0x570c[r1]
ram:00009fc0  jarl 0x00013df4,lp
ram:00009fc4  ld.w 0x0[sp],lp
ram:00009fc8  add 0x4,sp
ram:00009fca  jmp [lp]
*/
