// ring_write_index @ ram:000374f2  (12 bytes)

/* Ring buffer: write position */

undefined2 ring_write_index(int param_1)

{
  return *(undefined2 *)(param_1 + 2);
}


/* ---- disassembly ----
ram:000374f2  ld.hu 0x2[r6],r17
ram:000374f6  mov r17,r11
ram:000374f8  zxh r11
ram:000374fa  mov r11,r10
ram:000374fc  jmp [lp]
*/
