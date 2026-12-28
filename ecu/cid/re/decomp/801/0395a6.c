// cs_message_name @ ram:000395a6  (22 bytes)

/* Name of a message number */

char * cs_message_name(short param_1)

{
  return "MSG_INVALID" + param_1 * 0x32;
}


/* ---- disassembly ----
ram:000395a6  mov r6,r17
ram:000395a8  sxh r17
ram:000395aa  mulhi 0x32,r17,r16
ram:000395ae  mov 0xc17a0,r15
ram:000395b4  mov r16,r11
ram:000395b6  add r15,r11
ram:000395b8  mov r11,r10
ram:000395ba  jmp [lp]
*/
