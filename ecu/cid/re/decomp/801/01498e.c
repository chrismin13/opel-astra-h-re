// tx_189_conf @ ram:0001498e  (26 bytes)

/* Frame 189 has left: clears its send request */

void tx_189_conf(void)

{
  DAT_ram_010d5532 = DAT_ram_010d5532 | 0xf;
  return;
}


/* ---- disassembly ----
ram:0001498e  zxh r6
ram:00014990  mov 0x10d5523,r16
ram:00014996  addi 0xf,r16,r17
ram:0001499a  ld.bu 0x0[r17],r15
ram:0001499e  ori 0xf,r15,r15
ram:000149a2  st.b r15,0x0[r17]
ram:000149a6  jmp [lp]
*/
