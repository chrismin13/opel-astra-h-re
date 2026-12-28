// errstat_count_5 @ ram:0003b172  (32 bytes)

/* Counter 5: log text lost */

void errstat_count_5(void)

{
  if (DAT_ram_03ffa005 != -1) {
    DAT_ram_03ffa005 = DAT_ram_03ffa005 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0003b172  movhi 0x400,r0,r17
ram:0003b176  ld.bu -0x5ffb[r17],r17
ram:0003b17a  addi -0xff,r17,r0
ram:0003b17e  bc 0x0003b190
ram:0003b180  mov 0x3ffa005,r10
ram:0003b186  ld.bu 0x0[r10],r16
ram:0003b18a  add 0x1,r16
ram:0003b18c  st.b r16,0x0[r10]
ram:0003b190  LAB_ram_0003b190: jmp [lp]
*/
