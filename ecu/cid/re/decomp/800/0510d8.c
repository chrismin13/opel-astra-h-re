// InfoTexts_Start @ ram:000510d8  (42 bytes)

void InfoTexts_Start(undefined4 param_1)

{
  TimerObj_register(param_1,InfoTexts_OnTimer,5);
  TimerObj_start(&g_info_texts,500,0);
  return;
}


/* ---- disassembly ----
ram:000510d8  add -0x4,sp
ram:000510da  st.w lp,0x0[sp]
ram:000510de  mov 0x50ce8,r7
ram:000510e4  mov 0x5,r8
ram:000510e6  jarl 0x000384c8,lp
ram:000510ea  mov 0x10a8e68,r6
ram:000510f0  movea 0x1f4,r0,r7
ram:000510f4  mov 0x0,r8
ram:000510f6  jarl 0x0003852e,lp
ram:000510fa  ld.w 0x0[sp],lp
ram:000510fe  add 0x4,sp
ram:00051100  jmp [lp]
*/
