// theft_0214f2 @ ram:0002159a  (48 bytes)

/* Theft protection, not analysed */

undefined1 theft_0214f2(uint param_1)

{
  return (&DAT_ram_01083cb4)[((param_1 & 0xff) + (uint)DAT_ram_01083cb2) % 0x41];
}


/* ---- disassembly ----
ram:0002159a  zxb r6
ram:0002159c  movhi 0x108,r0,r17
ram:000215a0  ld.bu 0x3cb2[r17],r17
ram:000215a4  mov r6,r16
ram:000215a6  mov r16,r15
ram:000215a8  add r17,r15
ram:000215aa  movea 0x41,r0,r13
ram:000215ae  mov r15,r12
ram:000215b0  divh r13,r12,r14
ram:000215b4  mov 0x1083cb4,r10
ram:000215ba  mov r14,r11
ram:000215bc  add r10,r11
ram:000215be  ld.bu 0x0[r11],r17
ram:000215c2  mov r17,r11
ram:000215c4  zxb r11
ram:000215c6  mov r11,r10
ram:000215c8  jmp [lp]
*/
