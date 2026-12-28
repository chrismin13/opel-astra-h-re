// FUN_ram_000145b0 @ ram:000145b0  (38 bytes)

void FUN_ram_000145b0(void)

{
  FUN_ram_00009ba8();
  FUN_ram_00013ab8();
  FUN_ram_00014056();
  FUN_ram_0000fe5e();
  FUN_ram_0000f37e(0,0);
  return;
}


/* ---- disassembly ----
ram:000145b0  add -0x4,sp
ram:000145b2  st.w lp,0x0[sp]
ram:000145b6  jarl 0x00009ba8,lp
ram:000145ba  jarl 0x00013ab8,lp
ram:000145be  jarl 0x00014056,lp
ram:000145c2  jarl 0x0000fe5e,lp
ram:000145c6  mov 0x0,r6
ram:000145c8  mov 0x0,r7
ram:000145ca  jarl 0x0000f37e,lp
ram:000145ce  ld.w 0x0[sp],lp
ram:000145d2  add 0x4,sp
ram:000145d4  jmp [lp]
*/
