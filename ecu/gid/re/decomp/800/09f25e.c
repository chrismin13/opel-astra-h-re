// FUN_ram_0009f25e @ ram:0009f25e  (22 bytes)

uint FUN_ram_0009f25e(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x11 & 1;
}


/* ---- disassembly ----
ram:0009f25e  mov r7,r17
ram:0009f260  shr 0x11,r17
ram:0009f262  andi 0x1,r17,r16
ram:0009f266  mov r16,r15
ram:0009f268  zxb r15
ram:0009f26a  mov r15,r14
ram:0009f26c  mov r14,r11
ram:0009f26e  zxb r11
ram:0009f270  mov r11,r10
ram:0009f272  jmp [lp]
*/
