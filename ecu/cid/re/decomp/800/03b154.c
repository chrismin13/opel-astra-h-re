// errstat_count_5 @ ram:0003b154  (32 bytes)

/* Counter 5: log text lost */

void errstat_count_5(void)

{
  if (DAT_ram_03ffa005 != -1) {
    DAT_ram_03ffa005 = DAT_ram_03ffa005 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0003b154  movhi 0x400,r0,r17
ram:0003b158  ld.bu -0x5ffb[r17],r17
ram:0003b15c  addi -0xff,r17,r0
ram:0003b160  bc 0x0003b172
ram:0003b162  mov 0x3ffa005,r10
ram:0003b168  ld.bu 0x0[r10],r16
ram:0003b16c  add 0x1,r16
ram:0003b16e  st.b r16,0x0[r10]
ram:0003b172  LAB_ram_0003b172: jmp [lp]
*/
