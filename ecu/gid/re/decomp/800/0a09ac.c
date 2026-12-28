// FUN_ram_000a09ac @ ram:000a09ac  (28 bytes)

void FUN_ram_000a09ac(void)

{
  FUN_ram_0009f626(2);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a09ac  add -0x4,sp
ram:000a09ae  st.w lp,0x0[sp]
ram:000a09b2  mov 0x2,r6
ram:000a09b4  jarl 0x0009f626,lp
ram:000a09b8  movea 0x100,r0,r6
ram:000a09bc  jarl 0x00009380,lp
ram:000a09c0  ld.w 0x0[sp],lp
ram:000a09c4  add 0x4,sp
ram:000a09c6  jmp [lp]
*/
