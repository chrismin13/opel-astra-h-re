// can_task_10240ms @ ram:00009ab4  (58 bytes)

/* Every 10.24 s: logs "Timestamp[hh:mm:ss]" from the clock */

void can_task_10240ms(void)

{
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  clock_get_time(&uStack_7,&uStack_6,&uStack_5);
  log_info("Timestamp[%02d:%02d:%02d]",uStack_7,uStack_6,uStack_5);
  return;
}


/* ---- disassembly ----
ram:00009ab4  add -0x8,sp
ram:00009ab6  st.w lp,0x4[sp]
ram:00009aba  movea 0x1,sp,r6
ram:00009abe  movea 0x2,sp,r7
ram:00009ac2  movea 0x3,sp,r8
ram:00009ac6  jarl 0x000a8a10,lp
ram:00009aca  ld.bu 0x1[sp],r17
ram:00009ace  mov r17,r7
ram:00009ad0  ld.bu 0x2[sp],r16
ram:00009ad4  mov r16,r8
ram:00009ad6  ld.bu 0x3[sp],r15
ram:00009ada  mov r15,r9
ram:00009adc  mov 0xbaf44,r6
ram:00009ae2  jarl 0x0002e3fc,lp
ram:00009ae6  ld.w 0x4[sp],lp
ram:00009aea  add 0x8,sp
ram:00009aec  jmp [lp]
*/
