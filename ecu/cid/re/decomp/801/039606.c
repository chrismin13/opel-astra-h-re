// task_set_handler_self @ ram:00039606  (50 bytes)

/* Message function of the running task */

void task_set_handler_self(undefined4 param_1)

{
  short sVar1;
  
  sVar1 = os_current_task();
  *(undefined4 *)(&os_tasks + sVar1 * 0x144) = param_1;
  return;
}


/* ---- disassembly ----
ram:00039606  add -0x8,sp
ram:00039608  st.w lp,0x4[sp]
ram:0003960c  st.w r29,0x0[sp]
ram:00039610  mov r6,r29
ram:00039612  jarl 0x00008a92,lp
ram:00039616  mov r10,r17
ram:00039618  sxh r17
ram:0003961a  mulhi 0x144,r17,r16
ram:0003961e  mov 0x1087364,r14
ram:00039624  mov r16,r15
ram:00039626  add r14,r15
ram:00039628  st.w r29,0x0[r15]
ram:0003962c  ld.w 0x4[sp],lp
ram:00039630  ld.w 0x0[sp],r29
ram:00039634  add 0x8,sp
ram:00039636  jmp [lp]
*/
