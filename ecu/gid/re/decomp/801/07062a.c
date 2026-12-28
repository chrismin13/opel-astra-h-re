// FUN_ram_0007062a @ ram:0007062a  (20 bytes)

undefined * FUN_ram_0007062a(undefined4 param_1,int param_2)

{
  return &UNK_ram_000d42ac + param_2 * 8;
}


/* ---- disassembly ----
ram:0007062a  mov r7,r16
ram:0007062c  shl 0x3,r16
ram:0007062e  mov r16,r17
ram:00070630  mov 0xd42ac,r15
ram:00070636  mov r17,r11
ram:00070638  add r15,r11
ram:0007063a  mov r11,r10
ram:0007063c  jmp [lp]
*/
