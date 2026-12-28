// can_rx_error_counter @ ram:0000c7a8  (42 bytes)

/* (channel) Receive error counter */

int can_rx_error_counter(int param_1)

{
  return (int)(uint)*(ushort *)(*(int *)(&DAT_ram_000bbf50 + param_1 * 4) + 0x16) >> 8;
}


/* ---- disassembly ----
ram:0000c7a8  mov r6,r16
ram:0000c7aa  shl 0x2,r16
ram:0000c7ac  mov r16,r17
ram:0000c7ae  mov 0xbbf50,r14
ram:0000c7b4  mov r17,r15
ram:0000c7b6  add r14,r15
ram:0000c7b8  ld.w 0x0[r15],r13
ram:0000c7bc  ld.hu 0x16[r13],r12
ram:0000c7c0  mov r12,r11
ram:0000c7c2  sar 0x8,r11
ram:0000c7c4  mov r11,r10
ram:0000c7c6  zxb r10
ram:0000c7c8  mov r10,r17
ram:0000c7ca  mov r17,r11
ram:0000c7cc  zxb r11
ram:0000c7ce  mov r11,r10
ram:0000c7d0  jmp [lp]
*/
