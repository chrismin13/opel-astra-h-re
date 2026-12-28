// FUN_ram_000623d8 @ ram:000623d8  (20 bytes)

undefined4 FUN_ram_000623d8(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:000623d8  add -0x4,sp
ram:000623da  st.w lp,0x0[sp]
ram:000623de  jarl 0x0006852e,lp
ram:000623e2  ld.w 0x0[sp],lp
ram:000623e6  mov 0x1,r10
ram:000623e8  add 0x4,sp
ram:000623ea  jmp [lp]
*/
