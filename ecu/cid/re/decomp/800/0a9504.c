// bit_reverse @ ram:000a9504  (64 bytes)

/* (byte) */

byte bit_reverse(uint param_1)

{
  return (&DAT_ram_000ec3f8)[(int)(param_1 & 0xff) >> 4] | (&DAT_ram_000ec3f8)[param_1 & 0xf] << 4;
}


/* ---- disassembly ----
ram:000a9504  zxb r6
ram:000a9506  mov r6,r17
ram:000a9508  andi 0xf,r17,r16
ram:000a950c  mov 0xec3f8,r14
ram:000a9512  mov r16,r15
ram:000a9514  add r14,r15
ram:000a9516  ld.bu 0x0[r15],r13
ram:000a951a  mov r13,r12
ram:000a951c  shl 0x4,r12
ram:000a951e  mov r6,r11
ram:000a9520  mov r11,r10
ram:000a9522  sar 0x4,r10
ram:000a9524  mov 0xec3f8,r16
ram:000a952a  mov r10,r17
ram:000a952c  add r16,r17
ram:000a952e  ld.bu 0x0[r17],r15
ram:000a9532  mov r15,r14
ram:000a9534  or r12,r14
ram:000a9536  mov r14,r13
ram:000a9538  zxb r13
ram:000a953a  mov r13,r12
ram:000a953c  mov r12,r11
ram:000a953e  zxb r11
ram:000a9540  mov r11,r10
ram:000a9542  jmp [lp]
*/
