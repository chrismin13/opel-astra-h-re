// cs_message_name @ ram:00039588  (22 bytes)

/* Name of a message number */

char * cs_message_name(short param_1)

{
  return "MSG_INVALID" + param_1 * 0x32;
}


/* ---- disassembly ----
ram:00039588  mov r6,r17
ram:0003958a  sxh r17
ram:0003958c  mulhi 0x32,r17,r16
ram:00039590  mov 0xc08d4,r15
ram:00039596  mov r16,r11
ram:00039598  add r15,r11
ram:0003959a  mov r11,r10
ram:0003959c  jmp [lp]
*/
