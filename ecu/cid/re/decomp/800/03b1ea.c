// errstat_count_tp @ ram:0003b1ea  (32 bytes)

/* Counter for ISO-TP errors */

void errstat_count_tp(void)

{
  if (DAT_ram_03ffa055 != -1) {
    DAT_ram_03ffa055 = DAT_ram_03ffa055 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0003b1ea  movhi 0x400,r0,r17
ram:0003b1ee  ld.bu -0x5fab[r17],r17
ram:0003b1f2  addi -0xff,r17,r0
ram:0003b1f6  bc 0x0003b208
ram:0003b1f8  mov 0x3ffa055,r10
ram:0003b1fe  ld.bu 0x0[r10],r16
ram:0003b202  add 0x1,r16
ram:0003b204  st.b r16,0x0[r10]
ram:0003b208  LAB_ram_0003b208: jmp [lp]
*/
