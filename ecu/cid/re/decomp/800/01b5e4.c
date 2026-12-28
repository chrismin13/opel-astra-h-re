// diag_tp_rx_started @ ram:0001b5e4  (32 bytes)

/* A long request begins */

void diag_tp_rx_started(undefined4 param_1)

{
  if (DAT_ram_01083924 == '\0') {
    DAT_ram_01083924 = '\x01';
    DAT_ram_01083928 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:0001b5e4  movhi 0x108,r0,r17
ram:0001b5e8  ld.bu 0x3924[r17],r17
ram:0001b5ec  cmp r0,r17
ram:0001b5ee  bne 0x0001b602
ram:0001b5f0  movhi 0x108,r0,r1
ram:0001b5f4  st.w r6,0x3928[r1]
ram:0001b5f8  mov 0x1,r16
ram:0001b5fa  movhi 0x108,r0,r1
ram:0001b5fe  st.b r16,0x3924[r1]
ram:0001b602  LAB_ram_0001b602: jmp [lp]
*/
