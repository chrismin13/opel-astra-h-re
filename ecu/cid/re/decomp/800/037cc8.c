// alarm_stop_callback @ ram:00037cc8  (38 bytes)

/* Stops it */

void alarm_stop_callback(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = os_current_task();
  alarm_stop(uVar1,param_1 + 8);
  return;
}


/* ---- disassembly ----
ram:00037cc8  add -0x8,sp
ram:00037cca  st.w lp,0x4[sp]
ram:00037cce  st.w r29,0x0[sp]
ram:00037cd2  mov r6,r29
ram:00037cd4  jarl 0x00008a92,lp
ram:00037cd8  mov r10,r6
ram:00037cda  movea 0x8,r29,r7
ram:00037cde  jarl 0x00037f4e,lp
ram:00037ce2  ld.w 0x4[sp],lp
ram:00037ce6  ld.w 0x0[sp],r29
ram:00037cea  add 0x8,sp
ram:00037cec  jmp [lp]
*/
