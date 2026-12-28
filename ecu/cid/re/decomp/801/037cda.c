// alarm_stop_callback @ ram:00037cda  (38 bytes)

/* Stops it */

void alarm_stop_callback(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = os_current_task();
  alarm_stop(uVar1,param_1 + 8);
  return;
}


/* ---- disassembly ----
ram:00037cda  add -0x8,sp
ram:00037cdc  st.w lp,0x4[sp]
ram:00037ce0  st.w r29,0x0[sp]
ram:00037ce4  mov r6,r29
ram:00037ce6  jarl 0x00008a92,lp
ram:00037cea  mov r10,r6
ram:00037cec  movea 0x8,r29,r7
ram:00037cf0  jarl 0x00037f60,lp
ram:00037cf4  ld.w 0x4[sp],lp
ram:00037cf8  ld.w 0x0[sp],r29
ram:00037cfc  add 0x8,sp
ram:00037cfe  jmp [lp]
*/
