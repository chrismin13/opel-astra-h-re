// alarm_start_callback @ ram:00037c88  (64 bytes)

/* Starts an alarm that calls a function */

void alarm_start_callback(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 4) = param_3;
  alarm_set_param(param_1 + 8,param_1);
  uVar1 = os_current_task();
  alarm_start(uVar1,param_1 + 8,param_2);
  return;
}


/* ---- disassembly ----
ram:00037c88  add -0xc,sp
ram:00037c8a  st.w lp,0x8[sp]
ram:00037c8e  st.w r28,0x4[sp]
ram:00037c92  st.w r29,0x0[sp]
ram:00037c96  mov r6,r29
ram:00037c98  mov r7,r28
ram:00037c9a  st.w r8,0x4[r29]
ram:00037c9e  movea 0x8,r29,r6
ram:00037ca2  mov r29,r7
ram:00037ca4  jarl 0x0003814a,lp
ram:00037ca8  jarl 0x00008a92,lp
ram:00037cac  mov r10,r6
ram:00037cae  movea 0x8,r29,r7
ram:00037cb2  mov r28,r8
ram:00037cb4  jarl 0x00037e54,lp
ram:00037cb8  ld.w 0x8[sp],lp
ram:00037cbc  ld.w 0x0[sp],r29
ram:00037cc0  ld.w 0x4[sp],r28
ram:00037cc4  add 0xc,sp
ram:00037cc6  jmp [lp]
*/
