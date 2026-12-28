// tx_ls_276_conf @ ram:00014a88  (26 bytes)

/* Frame LS-CAN 276 has left: clears its send request */

void tx_ls_276_conf(void)

{
  DAT_ram_010d4c10 = DAT_ram_010d4c10 | 0x1f;
  return;
}


/* ---- disassembly ----
ram:00014a88  zxh r6
ram:00014a8a  mov 0x10d4bfb,r16
ram:00014a90  addi 0x15,r16,r17
ram:00014a94  ld.bu 0x0[r17],r15
ram:00014a98  ori 0x1f,r15,r15
ram:00014a9c  st.b r15,0x0[r17]
ram:00014aa0  jmp [lp]
*/
