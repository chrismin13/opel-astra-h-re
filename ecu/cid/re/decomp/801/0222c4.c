// theft_02221c @ ram:000222c4  (68 bytes)

/* Theft protection, not analysed */

void theft_02221c(void)

{
  log_begin_module(DAT_ram_01080010,4);
  log_printf("ID Comparison wait retry (attempt=%d, n_self=%d, n_other=%d)\n",DAT_ram_01083cae,
             DAT_ram_01083cac,DAT_ram_01083cad);
  return;
}


/* ---- disassembly ----
ram:000222c4  add -0x4,sp
ram:000222c6  st.w lp,0x0[sp]
ram:000222ca  movhi 0x108,r0,r6
ram:000222ce  ld.w 0x10[r6],r6
ram:000222d2  mov 0x4,r7
ram:000222d4  jarl 0x0002e1d4,lp
ram:000222d8  movhi 0x108,r0,r17
ram:000222dc  ld.bu 0x3cae[r17],r17
ram:000222e0  mov r17,r7
ram:000222e2  movhi 0x108,r0,r16
ram:000222e6  ld.bu 0x3cac[r16],r16
ram:000222ea  mov r16,r8
ram:000222ec  movhi 0x108,r0,r15
ram:000222f0  ld.bu 0x3cad[r15],r15
ram:000222f4  mov r15,r9
ram:000222f6  mov 0xbd639,r6
ram:000222fc  jarl 0x0002e230,lp
ram:00022300  ld.w 0x0[sp],lp
ram:00022304  add 0x4,sp
ram:00022306  jmp [lp]
*/
