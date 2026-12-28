// FUN_ram_0007056e @ ram:0007056e  (20 bytes)

undefined * FUN_ram_0007056e(undefined4 param_1,int param_2)

{
  return &UNK_ram_000d31a4 + param_2 * 8;
}


/* ---- disassembly ----
ram:0007056e  mov r7,r16
ram:00070570  shl 0x3,r16
ram:00070572  mov r16,r17
ram:00070574  mov 0xd31a4,r15
ram:0007057a  mov r17,r11
ram:0007057c  add r15,r11
ram:0007057e  mov r11,r10
ram:00070580  jmp [lp]
*/
