// ls425_state @ ram:0002ca08  (26 bytes)

/* Bits 0x32 of 1045A08; unknown: use of these bits (receive block of LS 425) */

byte ls425_state(void)

{
  return vn_rx_active & 0x32;
}


/* ---- disassembly ----
ram:0002ca08  movhi 0x10d,r0,r17
ram:0002ca0c  ld.bu 0x4c1c[r17],r17
ram:0002ca10  andi 0x32,r17,r16
ram:0002ca14  mov r16,r15
ram:0002ca16  zxb r15
ram:0002ca18  mov r15,r14
ram:0002ca1a  mov r14,r11
ram:0002ca1c  zxb r11
ram:0002ca1e  mov r11,r10
ram:0002ca20  jmp [lp]
*/
