// FUN_ram_0005c0dc @ ram:0005c0dc  (20 bytes)

undefined4 FUN_ram_0005c0dc(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0005c0dc  add -0x4,sp
ram:0005c0de  st.w lp,0x0[sp]
ram:0005c0e2  jarl 0x000684f4,lp
ram:0005c0e6  ld.w 0x0[sp],lp
ram:0005c0ea  mov 0x1,r10
ram:0005c0ec  add 0x4,sp
ram:0005c0ee  jmp [lp]
*/
