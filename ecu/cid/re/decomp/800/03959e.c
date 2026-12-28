// task_name @ ram:0003959e  (22 bytes)

/* Name of a task */

char * task_name(short param_1)

{
  return "FuRuCom" + param_1 * 0x1e;
}


/* ---- disassembly ----
ram:0003959e  mov r6,r17
ram:000395a0  sxh r17
ram:000395a2  mulhi 0x1e,r17,r16
ram:000395a6  mov 0xc3fb8,r15
ram:000395ac  mov r16,r11
ram:000395ae  add r15,r11
ram:000395b0  mov r11,r10
ram:000395b2  jmp [lp]
*/
