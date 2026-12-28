// FUN_ram_0003d7d6 @ ram:0003d7d6  (24 bytes)

void FUN_ram_0003d7d6(int param_1)

{
  FUN_ram_00038d40(param_1 + 0x34c);
  return;
}


/* ---- disassembly ----
ram:0003d7d6  add -0x4,sp
ram:0003d7d8  st.w lp,0x0[sp]
ram:0003d7dc  mov r6,r10
ram:0003d7de  movea 0x34c,r10,r6
ram:0003d7e2  jarl 0x00038d40,lp
ram:0003d7e6  ld.w 0x0[sp],lp
ram:0003d7ea  add 0x4,sp
ram:0003d7ec  jmp [lp]
*/
