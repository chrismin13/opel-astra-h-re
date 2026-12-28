// FUN_ram_0002cbc6 @ ram:0002cbc6  (72 bytes)

void FUN_ram_0002cbc6(void)

{
  DAT_ram_01003598 = 0;
  FUN_ram_0003a30a(0x102,FUN_ram_0002d834);
  FUN_ram_0003a30a(0x103,FUN_ram_0002d834);
  FUN_ram_0003a30a(0x104,FUN_ram_0002d834);
  FUN_ram_0002cd0a();
  FUN_ram_000aa0ba();
  return;
}


/* ---- disassembly ----
ram:0002cbc6  add -0x4,sp
ram:0002cbc8  st.w lp,0x0[sp]
ram:0002cbcc  movhi 0x100,r0,r1
ram:0002cbd0  st.w r0,0x3598[r1]
ram:0002cbd4  mov 0x2d834,r7
ram:0002cbda  movea 0x102,r0,r6
ram:0002cbde  jarl 0x0003a30a,lp
ram:0002cbe2  mov 0x2d834,r7
ram:0002cbe8  movea 0x103,r0,r6
ram:0002cbec  jarl 0x0003a30a,lp
ram:0002cbf0  mov 0x2d834,r7
ram:0002cbf6  movea 0x104,r0,r6
ram:0002cbfa  jarl 0x0003a30a,lp
ram:0002cbfe  jarl 0x0002cd0a,lp
ram:0002cc02  jarl 0x000aa0ba,lp
ram:0002cc06  ld.w 0x0[sp],lp
ram:0002cc0a  add 0x4,sp
ram:0002cc0c  jmp [lp]
*/
