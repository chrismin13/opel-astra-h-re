// errstat_count_tp @ ram:0003b208  (32 bytes)

/* Counter for ISO-TP errors */

void errstat_count_tp(void)

{
  if (DAT_ram_03ffa055 != -1) {
    DAT_ram_03ffa055 = DAT_ram_03ffa055 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0003b208  movhi 0x400,r0,r17
ram:0003b20c  ld.bu -0x5fab[r17],r17
ram:0003b210  addi -0xff,r17,r0
ram:0003b214  bc 0x0003b226
ram:0003b216  mov 0x3ffa055,r10
ram:0003b21c  ld.bu 0x0[r10],r16
ram:0003b220  add 0x1,r16
ram:0003b222  st.b r16,0x0[r10]
ram:0003b226  LAB_ram_0003b226: jmp [lp]
*/
