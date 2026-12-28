// FUN_ram_000a17ae @ ram:000a17ae  (28 bytes)

void FUN_ram_000a17ae(void)

{
  FUN_ram_000a03f0(5);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a17ae  add -0x4,sp
ram:000a17b0  st.w lp,0x0[sp]
ram:000a17b4  mov 0x5,r6
ram:000a17b6  jarl 0x000a03f0,lp
ram:000a17ba  movea 0x100,r0,r6
ram:000a17be  jarl 0x00009380,lp
ram:000a17c2  ld.w 0x0[sp],lp
ram:000a17c6  add 0x4,sp
ram:000a17c8  jmp [lp]
*/
