// tx_ls_440_conf @ ram:00014a44  (42 bytes)

/* Frame LS-CAN 440 has left: clears its send request */

void tx_ls_440_conf(void)

{
  DAT_ram_010d5536 = DAT_ram_010d5536 | 0xfe;
  DAT_ram_010d5537 = DAT_ram_010d5537 | 1;
  return;
}


/* ---- disassembly ----
ram:00014a44  zxh r6
ram:00014a46  mov 0x10d5523,r16
ram:00014a4c  addi 0x13,r16,r17
ram:00014a50  ld.bu 0x0[r17],r15
ram:00014a54  ori 0xfe,r15,r15
ram:00014a58  st.b r15,0x0[r17]
ram:00014a5c  mov 0x10d5523,r13
ram:00014a62  addi 0x14,r13,r14
ram:00014a66  mov r14,r12
ram:00014a68  set1 0x0,0x0[r12]
ram:00014a6c  jmp [lp]
*/
