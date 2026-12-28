// ring_get_overflow @ ram:0003756e  (14 bytes)

/* Ring buffer: data was lost */

undefined1 ring_get_overflow(int param_1)

{
  return *(undefined1 *)(param_1 + 6);
}


/* ---- disassembly ----
ram:0003756e  ld.bu 0x6[r6],r17
ram:00037572  mov r17,r16
ram:00037574  mov r16,r11
ram:00037576  zxb r11
ram:00037578  mov r11,r10
ram:0003757a  jmp [lp]
*/
