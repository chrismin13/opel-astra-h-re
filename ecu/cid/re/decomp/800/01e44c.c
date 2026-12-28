// dtc_status @ ram:0001e44c  (38 bytes)

/* (number) Status byte & 0x1E */

byte dtc_status(int param_1)

{
  return (&DAT_ram_010d4c50)[param_1 * 4] & 0x1e;
}


/* ---- disassembly ----
ram:0001e44c  mov r6,r16
ram:0001e44e  shl 0x2,r16
ram:0001e450  mov r16,r17
ram:0001e452  mov 0x10d4c4e,r14
ram:0001e458  mov r17,r15
ram:0001e45a  add r14,r15
ram:0001e45c  ld.bu 0x2[r15],r13
ram:0001e460  andi 0x1e,r13,r12
ram:0001e464  mov r12,r11
ram:0001e466  zxb r11
ram:0001e468  mov r11,r10
ram:0001e46a  mov r10,r11
ram:0001e46c  zxb r11
ram:0001e46e  mov r11,r10
ram:0001e470  jmp [lp]
*/
