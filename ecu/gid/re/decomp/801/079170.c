// FUN_ram_00079170 @ ram:00079170  (20 bytes)

undefined * FUN_ram_00079170(undefined4 param_1,int param_2)

{
  return &UNK_ram_000d5dd4 + param_2 * 8;
}


/* ---- disassembly ----
ram:00079170  mov r7,r16
ram:00079172  shl 0x3,r16
ram:00079174  mov r16,r17
ram:00079176  mov 0xd5dd4,r15
ram:0007917c  mov r17,r11
ram:0007917e  add r15,r11
ram:00079180  mov r11,r10
ram:00079182  jmp [lp]
*/
