// task_set_handler_self @ ram:000395e8  (50 bytes)

/* Message function of the running task */

void task_set_handler_self(undefined4 param_1)

{
  short sVar1;
  
  sVar1 = os_current_task();
  *(undefined4 *)(&os_tasks + sVar1 * 0x144) = param_1;
  return;
}


/* ---- disassembly ----
ram:000395e8  add -0x8,sp
ram:000395ea  st.w lp,0x4[sp]
ram:000395ee  st.w r29,0x0[sp]
ram:000395f2  mov r6,r29
ram:000395f4  jarl 0x00008a92,lp
ram:000395f8  mov r10,r17
ram:000395fa  sxh r17
ram:000395fc  mulhi 0x144,r17,r16
ram:00039600  mov 0x1087364,r14
ram:00039606  mov r16,r15
ram:00039608  add r14,r15
ram:0003960a  st.w r29,0x0[r15]
ram:0003960e  ld.w 0x4[sp],lp
ram:00039612  ld.w 0x0[sp],r29
ram:00039616  add 0x8,sp
ram:00039618  jmp [lp]
*/
