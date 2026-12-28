// FUN_ram_000a175a @ ram:000a175a  (28 bytes)

void FUN_ram_000a175a(void)

{
  FUN_ram_000a03f0(1);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a175a  add -0x4,sp
ram:000a175c  st.w lp,0x0[sp]
ram:000a1760  mov 0x1,r6
ram:000a1762  jarl 0x000a03f0,lp
ram:000a1766  movea 0x100,r0,r6
ram:000a176a  jarl 0x00009380,lp
ram:000a176e  ld.w 0x0[sp],lp
ram:000a1772  add 0x4,sp
ram:000a1774  jmp [lp]
*/
