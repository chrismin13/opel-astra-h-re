// FUN_ram_0003c588 @ ram:0003c588  (116 bytes)

void FUN_ram_0003c588(void)

{
  FUN_ram_0003a070(FUN_ram_0003c63c,0xe);
  FUN_ram_0003a2d8(0x32,0xe);
  FUN_ram_0003a2d8(0x26,0xe);
  FUN_ram_0003a2d8(0x27,0xe);
  FUN_ram_0003a2d8(0x30,0xe);
  FUN_ram_0003a2d8(0x28,0xe);
  FUN_ram_0003a2d8(0x2c,0xe);
  FUN_ram_0003a2d8(0x2e,0xe);
  FUN_ram_0003a2d8(0x36,0xe);
  FUN_ram_0003a2d8(0x98,0xe);
  return;
}


/* ---- disassembly ----
ram:0003c588  add -0x4,sp
ram:0003c58a  st.w lp,0x0[sp]
ram:0003c58e  mov 0x3c63c,r6
ram:0003c594  mov 0xe,r7
ram:0003c596  jarl 0x0003a070,lp
ram:0003c59a  movea 0x32,r0,r6
ram:0003c59e  mov 0xe,r7
ram:0003c5a0  jarl 0x0003a2d8,lp
ram:0003c5a4  movea 0x26,r0,r6
ram:0003c5a8  mov 0xe,r7
ram:0003c5aa  jarl 0x0003a2d8,lp
ram:0003c5ae  movea 0x27,r0,r6
ram:0003c5b2  mov 0xe,r7
ram:0003c5b4  jarl 0x0003a2d8,lp
ram:0003c5b8  movea 0x30,r0,r6
ram:0003c5bc  mov 0xe,r7
ram:0003c5be  jarl 0x0003a2d8,lp
ram:0003c5c2  movea 0x28,r0,r6
ram:0003c5c6  mov 0xe,r7
ram:0003c5c8  jarl 0x0003a2d8,lp
ram:0003c5cc  movea 0x2c,r0,r6
ram:0003c5d0  mov 0xe,r7
ram:0003c5d2  jarl 0x0003a2d8,lp
ram:0003c5d6  movea 0x2e,r0,r6
ram:0003c5da  mov 0xe,r7
ram:0003c5dc  jarl 0x0003a2d8,lp
ram:0003c5e0  movea 0x36,r0,r6
ram:0003c5e4  mov 0xe,r7
ram:0003c5e6  jarl 0x0003a2d8,lp
ram:0003c5ea  movea 0x98,r0,r6
ram:0003c5ee  mov 0xe,r7
ram:0003c5f0  jarl 0x0003a2d8,lp
ram:0003c5f4  ld.w 0x0[sp],lp
ram:0003c5f8  add 0x4,sp
ram:0003c5fa  jmp [lp]
*/
