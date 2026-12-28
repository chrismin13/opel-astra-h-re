// FUN_ram_000503ea @ ram:000503ea  (50 bytes)

int FUN_ram_000503ea(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(800), param_1 != 0)) {
    FUN_ram_0005d0a8(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000503ea  add -0x8,sp
ram:000503ec  st.w lp,0x4[sp]
ram:000503f0  st.w r29,0x0[sp]
ram:000503f4  mov r6,r29
ram:000503f6  cmp r0,r29
ram:000503f8  bne 0x00050408
ram:000503fa  movea 0x320,r0,r6
ram:000503fe  jarl 0x000b6166,lp
ram:00050402  mov r10,r29
ram:00050404  cmp r0,r29
ram:00050406  be 0x0005040e
ram:00050408  LAB_ram_00050408: mov r29,r6
ram:0005040a  jarl 0x0005d0a8,lp
ram:0005040e  LAB_ram_0005040e: mov r29,r10
ram:00050410  ld.w 0x0[sp],r29
ram:00050414  ld.w 0x4[sp],lp
ram:00050418  add 0x8,sp
ram:0005041a  jmp [lp]
*/
