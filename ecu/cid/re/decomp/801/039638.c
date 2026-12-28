// task_set_handler @ ram:00039638  (24 bytes)

/* (function, task) */

void task_set_handler(undefined4 param_1,short param_2)

{
  *(undefined4 *)(&os_tasks + param_2 * 0x144) = param_1;
  return;
}


/* ---- disassembly ----
ram:00039638  mov r7,r17
ram:0003963a  sxh r17
ram:0003963c  mulhi 0x144,r17,r16
ram:00039640  mov 0x1087364,r14
ram:00039646  mov r16,r15
ram:00039648  add r14,r15
ram:0003964a  st.w r6,0x0[r15]
ram:0003964e  jmp [lp]
*/
