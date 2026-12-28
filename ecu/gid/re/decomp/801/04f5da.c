// FUN_ram_0004f5da @ ram:0004f5da  (20 bytes)

undefined4 FUN_ram_0004f5da(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0004f5da  add -0x4,sp
ram:0004f5dc  st.w lp,0x0[sp]
ram:0004f5e0  jarl 0x0006852e,lp
ram:0004f5e4  ld.w 0x0[sp],lp
ram:0004f5e8  mov 0x1,r10
ram:0004f5ea  add 0x4,sp
ram:0004f5ec  jmp [lp]
*/
