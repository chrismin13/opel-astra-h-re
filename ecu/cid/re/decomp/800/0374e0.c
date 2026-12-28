// ring_write_index @ ram:000374e0  (12 bytes)

/* Ring buffer: write position */

undefined2 ring_write_index(int param_1)

{
  return *(undefined2 *)(param_1 + 2);
}


/* ---- disassembly ----
ram:000374e0  ld.hu 0x2[r6],r17
ram:000374e4  mov r17,r11
ram:000374e6  zxh r11
ram:000374e8  mov r11,r10
ram:000374ea  jmp [lp]
*/
