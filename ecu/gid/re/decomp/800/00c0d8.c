// FUN_ram_0000c0d8 @ ram:0000c0d8  (20 bytes)

void FUN_ram_0000c0d8(void)

{
  FUN_ram_0000c0ec(1);
  return;
}


/* ---- disassembly ----
ram:0000c0d8  add -0x4,sp
ram:0000c0da  st.w lp,0x0[sp]
ram:0000c0de  mov 0x1,r6
ram:0000c0e0  jarl 0x0000c0ec,lp
ram:0000c0e4  ld.w 0x0[sp],lp
ram:0000c0e8  add 0x4,sp
ram:0000c0ea  jmp [lp]
*/
