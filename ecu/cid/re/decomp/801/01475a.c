// tx_682_conf @ ram:0001475a  (26 bytes)

/* Frame 682 has left: clears its send request */

void tx_682_conf(void)

{
  DAT_ram_010d5525 = DAT_ram_010d5525 | 0xf;
  return;
}


/* ---- disassembly ----
ram:0001475a  zxh r6
ram:0001475c  mov 0x10d5523,r16
ram:00014762  addi 0x2,r16,r17
ram:00014766  ld.bu 0x0[r17],r15
ram:0001476a  ori 0xf,r15,r15
ram:0001476e  st.b r15,0x0[r17]
ram:00014772  jmp [lp]
*/
