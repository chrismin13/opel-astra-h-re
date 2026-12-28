// FUN_ram_0009c5e2 @ ram:0009c5e2  (22 bytes)

void FUN_ram_0009c5e2(undefined4 param_1)

{
  FUN_ram_0009c604(param_1);
  return;
}


/* ---- disassembly ----
ram:0009c5e2  add -0x4,sp
ram:0009c5e4  st.w lp,0x0[sp]
ram:0009c5e8  mov r6,r10
ram:0009c5ea  mov r10,r6
ram:0009c5ec  jarl 0x0009c604,lp
ram:0009c5f0  ld.w 0x0[sp],lp
ram:0009c5f4  add 0x4,sp
ram:0009c5f6  jmp [lp]
*/
