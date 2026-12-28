// FUN_ram_000682e4 @ ram:000682e4  (20 bytes)

undefined4 FUN_ram_000682e4(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:000682e4  add -0x4,sp
ram:000682e6  st.w lp,0x0[sp]
ram:000682ea  jarl 0x000684f4,lp
ram:000682ee  ld.w 0x0[sp],lp
ram:000682f2  mov 0x1,r10
ram:000682f4  add 0x4,sp
ram:000682f6  jmp [lp]
*/
