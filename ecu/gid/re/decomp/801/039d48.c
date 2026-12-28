// FUN_ram_00039d48 @ ram:00039d48  (22 bytes)

char * FUN_ram_00039d48(short param_1)

{
  return "MSG_INVALID" + param_1 * 0x32;
}


/* ---- disassembly ----
ram:00039d48  mov r6,r17
ram:00039d4a  sxh r17
ram:00039d4c  mulhi 0x32,r17,r16
ram:00039d50  mov 0xc71e4,r15
ram:00039d56  mov r16,r11
ram:00039d58  add r15,r11
ram:00039d5a  mov r11,r10
ram:00039d5c  jmp [lp]
*/
