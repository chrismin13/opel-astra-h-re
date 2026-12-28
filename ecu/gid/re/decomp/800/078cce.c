// FUN_ram_00078cce @ ram:00078cce  (20 bytes)

undefined * FUN_ram_00078cce(undefined4 param_1,int param_2)

{
  return &UNK_ram_000d4c98 + param_2 * 8;
}


/* ---- disassembly ----
ram:00078cce  mov r7,r16
ram:00078cd0  shl 0x3,r16
ram:00078cd2  mov r16,r17
ram:00078cd4  mov 0xd4c98,r15
ram:00078cda  mov r17,r11
ram:00078cdc  add r15,r11
ram:00078cde  mov r11,r10
ram:00078ce0  jmp [lp]
*/
