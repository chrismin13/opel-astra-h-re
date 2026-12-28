// ls425_state @ ram:0002ca1a  (26 bytes)

/* Bits 0x32 of 1045A08; unknown: use of these bits (receive block of LS 425) */

byte ls425_state(void)

{
  return vn_rx_active & 0x32;
}


/* ---- disassembly ----
ram:0002ca1a  movhi 0x10d,r0,r17
ram:0002ca1e  ld.bu 0x5544[r17],r17
ram:0002ca22  andi 0x32,r17,r16
ram:0002ca26  mov r16,r15
ram:0002ca28  zxb r15
ram:0002ca2a  mov r15,r14
ram:0002ca2c  mov r14,r11
ram:0002ca2e  zxb r11
ram:0002ca30  mov r11,r10
ram:0002ca32  jmp [lp]
*/
