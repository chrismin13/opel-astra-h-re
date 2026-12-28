// FUN_ram_0009ac86 @ ram:0009ac86  (106 bytes)

void FUN_ram_0009ac86(void)

{
  FUN_ram_00039dda(FUN_ram_00098216,10);
  FUN_ram_0003a042(0x54,10);
  FUN_ram_0003a042(0x65,10);
  FUN_ram_0003a042(0x70,10);
  FUN_ram_0003a042(0x26,10);
  FUN_ram_0003a042(0x9e,10);
  FUN_ram_0003a042(0x109,10);
  FUN_ram_0003a042(0x8d,10);
  FUN_ram_0003a042(0xe5,10);
  return;
}


/* ---- disassembly ----
ram:0009ac86  add -0x4,sp
ram:0009ac88  st.w lp,0x0[sp]
ram:0009ac8c  mov 0x98216,r6
ram:0009ac92  mov 0xa,r7
ram:0009ac94  jarl 0x00039dda,lp
ram:0009ac98  movea 0x54,r0,r6
ram:0009ac9c  mov 0xa,r7
ram:0009ac9e  jarl 0x0003a042,lp
ram:0009aca2  movea 0x65,r0,r6
ram:0009aca6  mov 0xa,r7
ram:0009aca8  jarl 0x0003a042,lp
ram:0009acac  movea 0x70,r0,r6
ram:0009acb0  mov 0xa,r7
ram:0009acb2  jarl 0x0003a042,lp
ram:0009acb6  movea 0x26,r0,r6
ram:0009acba  mov 0xa,r7
ram:0009acbc  jarl 0x0003a042,lp
ram:0009acc0  movea 0x9e,r0,r6
ram:0009acc4  mov 0xa,r7
ram:0009acc6  jarl 0x0003a042,lp
ram:0009acca  movea 0x109,r0,r6
ram:0009acce  mov 0xa,r7
ram:0009acd0  jarl 0x0003a042,lp
ram:0009acd4  movea 0x8d,r0,r6
ram:0009acd8  mov 0xa,r7
ram:0009acda  jarl 0x0003a042,lp
ram:0009acde  movea 0xe5,r0,r6
ram:0009ace2  mov 0xa,r7
ram:0009ace4  jarl 0x0003a042,lp
ram:0009ace8  ld.w 0x0[sp],lp
ram:0009acec  add 0x4,sp
ram:0009acee  jmp [lp]
*/
