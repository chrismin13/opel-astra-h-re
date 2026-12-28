// FUN_ram_0008795e @ ram:0008795e  (76 bytes)

void FUN_ram_0008795e(void)

{
  FUN_ram_0003a070(FUN_ram_000879aa,8);
  FUN_ram_0003a2d8(0x105,8);
  FUN_ram_0003a2d8(0x5b,8);
  FUN_ram_0003a2d8(0x4a,8);
  FUN_ram_0003a2d8(0x70,8);
  FUN_ram_0003a2d8(0x3b,8);
  return;
}


/* ---- disassembly ----
ram:0008795e  add -0x4,sp
ram:00087960  st.w lp,0x0[sp]
ram:00087964  mov 0x879aa,r6
ram:0008796a  mov 0x8,r7
ram:0008796c  jarl 0x0003a070,lp
ram:00087970  movea 0x105,r0,r6
ram:00087974  mov 0x8,r7
ram:00087976  jarl 0x0003a2d8,lp
ram:0008797a  movea 0x5b,r0,r6
ram:0008797e  mov 0x8,r7
ram:00087980  jarl 0x0003a2d8,lp
ram:00087984  movea 0x4a,r0,r6
ram:00087988  mov 0x8,r7
ram:0008798a  jarl 0x0003a2d8,lp
ram:0008798e  movea 0x70,r0,r6
ram:00087992  mov 0x8,r7
ram:00087994  jarl 0x0003a2d8,lp
ram:00087998  movea 0x3b,r0,r6
ram:0008799c  mov 0x8,r7
ram:0008799e  jarl 0x0003a2d8,lp
ram:000879a2  ld.w 0x0[sp],lp
ram:000879a6  add 0x4,sp
ram:000879a8  jmp [lp]
*/
