// task_log_module @ ram:000395cc  (28 bytes)

/* Log module of a task, table 0xC9D40 */

undefined4 task_log_module(short param_1)

{
  return *(undefined4 *)(&DAT_ram_000c4288 + param_1 * 4);
}


/* ---- disassembly ----
ram:000395cc  mov r6,r17
ram:000395ce  sxh r17
ram:000395d0  mov r17,r15
ram:000395d2  shl 0x2,r15
ram:000395d4  mov r15,r16
ram:000395d6  mov 0xc4288,r13
ram:000395dc  mov r16,r14
ram:000395de  add r13,r14
ram:000395e0  ld.w 0x0[r14],r11
ram:000395e4  mov r11,r10
ram:000395e6  jmp [lp]
*/
