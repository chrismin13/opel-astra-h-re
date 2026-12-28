// tx_683_conf @ ram:00014740  (26 bytes)

/* Frame 683 has left: clears its send request */

void tx_683_conf(void)

{
  DAT_ram_010d4bfc = DAT_ram_010d4bfc | 0xf0;
  return;
}


/* ---- disassembly ----
ram:00014740  zxh r6
ram:00014742  mov 0x10d4bfb,r16
ram:00014748  addi 0x1,r16,r17
ram:0001474c  ld.bu 0x0[r17],r15
ram:00014750  ori 0xf0,r15,r15
ram:00014754  st.b r15,0x0[r17]
ram:00014758  jmp [lp]
*/
