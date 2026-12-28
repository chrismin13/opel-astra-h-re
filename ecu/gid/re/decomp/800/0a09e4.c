// FUN_ram_000a09e4 @ ram:000a09e4  (28 bytes)

void FUN_ram_000a09e4(void)

{
  FUN_ram_0009f626(5);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a09e4  add -0x4,sp
ram:000a09e6  st.w lp,0x0[sp]
ram:000a09ea  mov 0x5,r6
ram:000a09ec  jarl 0x0009f626,lp
ram:000a09f0  movea 0x100,r0,r6
ram:000a09f4  jarl 0x00009380,lp
ram:000a09f8  ld.w 0x0[sp],lp
ram:000a09fc  add 0x4,sp
ram:000a09fe  jmp [lp]
*/
