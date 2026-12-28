// FUN_ram_000241e0 @ ram:000241e0  (22 bytes)

void FUN_ram_000241e0(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_000143d4();
  }
  return;
}


/* ---- disassembly ----
ram:000241e0  add -0x4,sp
ram:000241e2  st.w lp,0x0[sp]
ram:000241e6  cmp r0,r6
ram:000241e8  bne 0x000241ee
ram:000241ea  jarl 0x000143d4,lp
ram:000241ee  LAB_ram_000241ee: ld.w 0x0[sp],lp
ram:000241f2  add 0x4,sp
ram:000241f4  jmp [lp]
*/
