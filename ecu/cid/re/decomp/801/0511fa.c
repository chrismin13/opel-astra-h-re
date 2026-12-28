// InfoTexts_Start @ ram:000511fa  (42 bytes)

void InfoTexts_Start(undefined4 param_1)

{
  TimerObj_register(param_1,InfoTexts_OnTimer,5);
  TimerObj_start(&g_info_texts,500,0);
  return;
}


/* ---- disassembly ----
ram:000511fa  add -0x4,sp
ram:000511fc  st.w lp,0x0[sp]
ram:00051200  mov 0x50e0a,r7
ram:00051206  mov 0x5,r8
ram:00051208  jarl 0x000384da,lp
ram:0005120c  mov 0x10a8f94,r6
ram:00051212  movea 0x1f4,r0,r7
ram:00051216  mov 0x0,r8
ram:00051218  jarl 0x00038540,lp
ram:0005121c  ld.w 0x0[sp],lp
ram:00051220  add 0x4,sp
ram:00051222  jmp [lp]
*/
