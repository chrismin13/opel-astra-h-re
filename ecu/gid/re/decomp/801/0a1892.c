// FUN_ram_000a1892 @ ram:000a1892  (28 bytes)

void FUN_ram_000a1892(void)

{
  FUN_ram_000a03f0(9);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a1892  add -0x4,sp
ram:000a1894  st.w lp,0x0[sp]
ram:000a1898  mov 0x9,r6
ram:000a189a  jarl 0x000a03f0,lp
ram:000a189e  movea 0x100,r0,r6
ram:000a18a2  jarl 0x00009380,lp
ram:000a18a6  ld.w 0x0[sp],lp
ram:000a18aa  add 0x4,sp
ram:000a18ac  jmp [lp]
*/
