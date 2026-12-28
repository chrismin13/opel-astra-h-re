// FUN_ram_000a1876 @ ram:000a1876  (28 bytes)

void FUN_ram_000a1876(void)

{
  FUN_ram_000a03f0(8);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a1876  add -0x4,sp
ram:000a1878  st.w lp,0x0[sp]
ram:000a187c  mov 0x8,r6
ram:000a187e  jarl 0x000a03f0,lp
ram:000a1882  movea 0x100,r0,r6
ram:000a1886  jarl 0x00009380,lp
ram:000a188a  ld.w 0x0[sp],lp
ram:000a188e  add 0x4,sp
ram:000a1890  jmp [lp]
*/
