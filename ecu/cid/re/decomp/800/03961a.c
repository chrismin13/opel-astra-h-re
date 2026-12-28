// task_set_handler @ ram:0003961a  (24 bytes)

/* (function, task) */

void task_set_handler(undefined4 param_1,short param_2)

{
  *(undefined4 *)(&os_tasks + param_2 * 0x144) = param_1;
  return;
}


/* ---- disassembly ----
ram:0003961a  mov r7,r17
ram:0003961c  sxh r17
ram:0003961e  mulhi 0x144,r17,r16
ram:00039622  mov 0x1087364,r14
ram:00039628  mov r16,r15
ram:0003962a  add r14,r15
ram:0003962c  st.w r6,0x0[r15]
ram:00039630  jmp [lp]
*/
