// FUN_ram_0005b9e0 @ ram:0005b9e0  (20 bytes)

undefined4 FUN_ram_0005b9e0(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0005b9e0  add -0x4,sp
ram:0005b9e2  st.w lp,0x0[sp]
ram:0005b9e6  jarl 0x0006852e,lp
ram:0005b9ea  ld.w 0x0[sp],lp
ram:0005b9ee  mov 0x1,r10
ram:0005b9f0  add 0x4,sp
ram:0005b9f2  jmp [lp]
*/
