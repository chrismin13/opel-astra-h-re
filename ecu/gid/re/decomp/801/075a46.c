// FUN_ram_00075a46 @ ram:00075a46  (20 bytes)

undefined * FUN_ram_00075a46(undefined4 param_1,int param_2)

{
  return &UNK_ram_000d4d08 + param_2 * 8;
}


/* ---- disassembly ----
ram:00075a46  mov r7,r16
ram:00075a48  shl 0x3,r16
ram:00075a4a  mov r16,r17
ram:00075a4c  mov 0xd4d08,r15
ram:00075a52  mov r17,r11
ram:00075a54  add r15,r11
ram:00075a56  mov r11,r10
ram:00075a58  jmp [lp]
*/
