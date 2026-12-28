// tx_18a_conf @ ram:00014974  (26 bytes)

/* Frame 18A has left: clears its send request */

void tx_18a_conf(void)

{
  DAT_ram_010d5531 = DAT_ram_010d5531 | 0xf0;
  return;
}


/* ---- disassembly ----
ram:00014974  zxh r6
ram:00014976  mov 0x10d5523,r16
ram:0001497c  addi 0xe,r16,r17
ram:00014980  ld.bu 0x0[r17],r15
ram:00014984  ori 0xf0,r15,r15
ram:00014988  st.b r15,0x0[r17]
ram:0001498c  jmp [lp]
*/
