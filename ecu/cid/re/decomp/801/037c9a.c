// alarm_start_callback @ ram:00037c9a  (64 bytes)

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
ram:00037c9a  add -0xc,sp
ram:00037c9c  st.w lp,0x8[sp]
ram:00037ca0  st.w r28,0x4[sp]
ram:00037ca4  st.w r29,0x0[sp]
ram:00037ca8  mov r6,r29
ram:00037caa  mov r7,r28
ram:00037cac  st.w r8,0x4[r29]
ram:00037cb0  movea 0x8,r29,r6
ram:00037cb4  mov r29,r7
ram:00037cb6  jarl 0x0003815c,lp
ram:00037cba  jarl 0x00008a92,lp
ram:00037cbe  mov r10,r6
ram:00037cc0  movea 0x8,r29,r7
ram:00037cc4  mov r28,r8
ram:00037cc6  jarl 0x00037e66,lp
ram:00037cca  ld.w 0x8[sp],lp
ram:00037cce  ld.w 0x0[sp],r29
ram:00037cd2  ld.w 0x4[sp],r28
ram:00037cd6  add 0xc,sp
ram:00037cd8  jmp [lp]
*/
