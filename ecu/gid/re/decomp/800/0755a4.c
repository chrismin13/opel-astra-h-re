// FUN_ram_000755a4 @ ram:000755a4  (20 bytes)

undefined * FUN_ram_000755a4(undefined4 param_1,int param_2)

{
  return &UNK_ram_000d3bcc + param_2 * 8;
}


/* ---- disassembly ----
ram:000755a4  mov r7,r16
ram:000755a6  shl 0x3,r16
ram:000755a8  mov r16,r17
ram:000755aa  mov 0xd3bcc,r15
ram:000755b0  mov r17,r11
ram:000755b2  add r15,r11
ram:000755b4  mov r11,r10
ram:000755b6  jmp [lp]
*/
