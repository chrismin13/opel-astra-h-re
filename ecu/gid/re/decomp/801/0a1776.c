// FUN_ram_000a1776 @ ram:000a1776  (28 bytes)

void FUN_ram_000a1776(void)

{
  FUN_ram_000a03f0(2);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a1776  add -0x4,sp
ram:000a1778  st.w lp,0x0[sp]
ram:000a177c  mov 0x2,r6
ram:000a177e  jarl 0x000a03f0,lp
ram:000a1782  movea 0x100,r0,r6
ram:000a1786  jarl 0x00009380,lp
ram:000a178a  ld.w 0x0[sp],lp
ram:000a178e  add 0x4,sp
ram:000a1790  jmp [lp]
*/
