// il_send @ ram:0001214c  (20 bytes)

/* (frame) Marks a gateway frame as due now */

void il_send(uint param_1)

{
  (&il_tx_flags)[param_1 & 0xffff] = (&il_tx_flags)[param_1 & 0xffff] | 0x80;
  return;
}


/* ---- disassembly ----
ram:0001214c  zxh r6
ram:0001214e  mov 0x10d549a,r16
ram:00012154  mov r6,r17
ram:00012156  add r16,r17
ram:00012158  mov r17,r15
ram:0001215a  set1 0x7,0x0[r15]
ram:0001215e  jmp [lp]
*/
