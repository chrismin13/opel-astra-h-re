// vn_status @ ram:0000dc98  (28 bytes)

/* (channel) Status byte 0x100307C */

undefined1 vn_status(int param_1)

{
  return (&DAT_ram_01083868)[param_1 * 4];
}


/* ---- disassembly ----
ram:0000dc98  mov r6,r16
ram:0000dc9a  shl 0x2,r16
ram:0000dc9c  mov r16,r17
ram:0000dc9e  mov 0x1083868,r14
ram:0000dca4  mov r17,r15
ram:0000dca6  add r14,r15
ram:0000dca8  ld.bu 0x0[r15],r13
ram:0000dcac  mov r13,r11
ram:0000dcae  zxb r11
ram:0000dcb0  mov r11,r10
ram:0000dcb2  jmp [lp]
*/
