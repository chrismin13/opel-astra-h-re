// FUN_ram_0003c2f2 @ ram:0003c2f2  (116 bytes)

void FUN_ram_0003c2f2(void)

{
  FUN_ram_00039dda(FUN_ram_0003c3a6,0xe);
  FUN_ram_0003a042(0x32,0xe);
  FUN_ram_0003a042(0x26,0xe);
  FUN_ram_0003a042(0x27,0xe);
  FUN_ram_0003a042(0x30,0xe);
  FUN_ram_0003a042(0x28,0xe);
  FUN_ram_0003a042(0x2c,0xe);
  FUN_ram_0003a042(0x2e,0xe);
  FUN_ram_0003a042(0x36,0xe);
  FUN_ram_0003a042(0x98,0xe);
  return;
}


/* ---- disassembly ----
ram:0003c2f2  add -0x4,sp
ram:0003c2f4  st.w lp,0x0[sp]
ram:0003c2f8  mov 0x3c3a6,r6
ram:0003c2fe  mov 0xe,r7
ram:0003c300  jarl 0x00039dda,lp
ram:0003c304  movea 0x32,r0,r6
ram:0003c308  mov 0xe,r7
ram:0003c30a  jarl 0x0003a042,lp
ram:0003c30e  movea 0x26,r0,r6
ram:0003c312  mov 0xe,r7
ram:0003c314  jarl 0x0003a042,lp
ram:0003c318  movea 0x27,r0,r6
ram:0003c31c  mov 0xe,r7
ram:0003c31e  jarl 0x0003a042,lp
ram:0003c322  movea 0x30,r0,r6
ram:0003c326  mov 0xe,r7
ram:0003c328  jarl 0x0003a042,lp
ram:0003c32c  movea 0x28,r0,r6
ram:0003c330  mov 0xe,r7
ram:0003c332  jarl 0x0003a042,lp
ram:0003c336  movea 0x2c,r0,r6
ram:0003c33a  mov 0xe,r7
ram:0003c33c  jarl 0x0003a042,lp
ram:0003c340  movea 0x2e,r0,r6
ram:0003c344  mov 0xe,r7
ram:0003c346  jarl 0x0003a042,lp
ram:0003c34a  movea 0x36,r0,r6
ram:0003c34e  mov 0xe,r7
ram:0003c350  jarl 0x0003a042,lp
ram:0003c354  movea 0x98,r0,r6
ram:0003c358  mov 0xe,r7
ram:0003c35a  jarl 0x0003a042,lp
ram:0003c35e  ld.w 0x0[sp],lp
ram:0003c362  add 0x4,sp
ram:0003c364  jmp [lp]
*/
