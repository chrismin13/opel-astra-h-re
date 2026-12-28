// task_name @ ram:000395bc  (22 bytes)

/* Name of a task */

char * task_name(short param_1)

{
  return "FuRuCom" + param_1 * 0x1e;
}


/* ---- disassembly ----
ram:000395bc  mov r6,r17
ram:000395be  sxh r17
ram:000395c0  mulhi 0x1e,r17,r16
ram:000395c4  mov 0xc4e84,r15
ram:000395ca  mov r16,r11
ram:000395cc  add r15,r11
ram:000395ce  mov r11,r10
ram:000395d0  jmp [lp]
*/
