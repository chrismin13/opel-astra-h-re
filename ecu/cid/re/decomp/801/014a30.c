// tx_ls_445_conf @ ram:00014a30  (20 bytes)

/* Frame LS-CAN 445 has left: clears its send request */

void tx_ls_445_conf(void)

{
  DAT_ram_010d5536 = DAT_ram_010d5536 | 1;
  return;
}


/* ---- disassembly ----
ram:00014a30  zxh r6
ram:00014a32  mov 0x10d5523,r16
ram:00014a38  addi 0x13,r16,r17
ram:00014a3c  mov r17,r15
ram:00014a3e  set1 0x0,0x0[r15]
ram:00014a42  jmp [lp]
*/
