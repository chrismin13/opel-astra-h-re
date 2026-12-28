// FUN_ram_00078928 @ ram:00078928  (20 bytes)

undefined * FUN_ram_00078928(undefined4 param_1,int param_2)

{
  return &UNK_ram_000d5cec + param_2 * 8;
}


/* ---- disassembly ----
ram:00078928  mov r7,r16
ram:0007892a  shl 0x3,r16
ram:0007892c  mov r16,r17
ram:0007892e  mov 0xd5cec,r15
ram:00078934  mov r17,r11
ram:00078936  add r15,r11
ram:00078938  mov r11,r10
ram:0007893a  jmp [lp]
*/
