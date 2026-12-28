// can_tx_error_counter @ ram:0000c7d2  (42 bytes)

/* (channel) Transmit error counter */

undefined1 can_tx_error_counter(int param_1)

{
  return (char)*(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x16);
}


/* ---- disassembly ----
ram:0000c7d2  mov r6,r16
ram:0000c7d4  shl 0x2,r16
ram:0000c7d6  mov r16,r17
ram:0000c7d8  mov 0xbb0a0,r14
ram:0000c7de  mov r17,r15
ram:0000c7e0  add r14,r15
ram:0000c7e2  ld.w 0x0[r15],r13
ram:0000c7e6  ld.hu 0x16[r13],r12
ram:0000c7ea  andi 0xff,r12,r11
ram:0000c7ee  mov r11,r10
ram:0000c7f0  zxb r10
ram:0000c7f2  mov r10,r17
ram:0000c7f4  mov r17,r11
ram:0000c7f6  zxb r11
ram:0000c7f8  mov r11,r10
ram:0000c7fa  jmp [lp]
*/
