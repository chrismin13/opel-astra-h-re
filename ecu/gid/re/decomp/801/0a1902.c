// FUN_ram_000a1902 @ ram:000a1902  (28 bytes)

void FUN_ram_000a1902(void)

{
  FUN_ram_000a03f0(0xe);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a1902  add -0x4,sp
ram:000a1904  st.w lp,0x0[sp]
ram:000a1908  mov 0xe,r6
ram:000a190a  jarl 0x000a03f0,lp
ram:000a190e  movea 0x100,r0,r6
ram:000a1912  jarl 0x00009380,lp
ram:000a1916  ld.w 0x0[sp],lp
ram:000a191a  add 0x4,sp
ram:000a191c  jmp [lp]
*/
