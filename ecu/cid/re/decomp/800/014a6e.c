// tx_ls_400_conf @ ram:00014a6e  (26 bytes)

/* Frame LS-CAN 400 has left: clears its send request */

void tx_ls_400_conf(void)

{
  DAT_ram_010d4c0f = DAT_ram_010d4c0f | 0xfe;
  return;
}


/* ---- disassembly ----
ram:00014a6e  zxh r6
ram:00014a70  mov 0x10d4bfb,r16
ram:00014a76  addi 0x14,r16,r17
ram:00014a7a  ld.bu 0x0[r17],r15
ram:00014a7e  ori 0xfe,r15,r15
ram:00014a82  st.b r15,0x0[r17]
ram:00014a86  jmp [lp]
*/
