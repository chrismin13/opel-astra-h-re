// ring_get_overflow @ ram:0003755c  (14 bytes)

/* Ring buffer: data was lost */

undefined1 ring_get_overflow(int param_1)

{
  return *(undefined1 *)(param_1 + 6);
}


/* ---- disassembly ----
ram:0003755c  ld.bu 0x6[r6],r17
ram:00037560  mov r17,r16
ram:00037562  mov r16,r11
ram:00037564  zxb r11
ram:00037566  mov r11,r10
ram:00037568  jmp [lp]
*/
