// FUN_ram_00078486 @ ram:00078486  (20 bytes)

undefined * FUN_ram_00078486(undefined4 param_1,int param_2)

{
  return &UNK_ram_000d4bb0 + param_2 * 8;
}


/* ---- disassembly ----
ram:00078486  mov r7,r16
ram:00078488  shl 0x3,r16
ram:0007848a  mov r16,r17
ram:0007848c  mov 0xd4bb0,r15
ram:00078492  mov r17,r11
ram:00078494  add r15,r11
ram:00078496  mov r11,r10
ram:00078498  jmp [lp]
*/
