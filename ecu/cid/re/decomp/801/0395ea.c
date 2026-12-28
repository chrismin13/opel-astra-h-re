// task_log_module @ ram:000395ea  (28 bytes)

/* Log module of a task, table 0xC9D40 */

undefined4 task_log_module(short param_1)

{
  return *(undefined4 *)(&DAT_ram_000c5154 + param_1 * 4);
}


/* ---- disassembly ----
ram:000395ea  mov r6,r17
ram:000395ec  sxh r17
ram:000395ee  mov r17,r15
ram:000395f0  shl 0x2,r15
ram:000395f2  mov r15,r16
ram:000395f4  mov 0xc5154,r13
ram:000395fa  mov r16,r14
ram:000395fc  add r13,r14
ram:000395fe  ld.w 0x0[r14],r11
ram:00039602  mov r11,r10
ram:00039604  jmp [lp]
*/
