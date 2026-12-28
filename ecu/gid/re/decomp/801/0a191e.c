// FUN_ram_000a191e @ ram:000a191e  (28 bytes)

void FUN_ram_000a191e(void)

{
  FUN_ram_000a03f0(0xd);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a191e  add -0x4,sp
ram:000a1920  st.w lp,0x0[sp]
ram:000a1924  mov 0xd,r6
ram:000a1926  jarl 0x000a03f0,lp
ram:000a192a  movea 0x100,r0,r6
ram:000a192e  jarl 0x00009380,lp
ram:000a1932  ld.w 0x0[sp],lp
ram:000a1936  add 0x4,sp
ram:000a1938  jmp [lp]
*/
