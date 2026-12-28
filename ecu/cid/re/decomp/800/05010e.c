// SymbolState_Init @ ram:0005010e  (56 bytes)

void SymbolState_Init(undefined4 param_1)

{
  Symbols_SetAll(param_1,0xff);
  InfoTexts_Start(&g_info_texts);
  TimerObj_register(param_1,NaviPict_OnTimeout,5);
  return;
}


/* ---- disassembly ----
ram:0005010e  add -0x8,sp
ram:00050110  st.w lp,0x4[sp]
ram:00050114  st.w r29,0x0[sp]
ram:00050118  mov r6,r29
ram:0005011a  movea 0xff,r0,r7
ram:0005011e  jarl 0x0004fcec,lp
ram:00050122  mov 0x10a8e68,r6
ram:00050128  jarl 0x000510d8,lp
ram:0005012c  mov r29,r6
ram:0005012e  mov 0x4fc3e,r7
ram:00050134  mov 0x5,r8
ram:00050136  jarl 0x000384c8,lp
ram:0005013a  ld.w 0x0[sp],r29
ram:0005013e  ld.w 0x4[sp],lp
ram:00050142  add 0x8,sp
ram:00050144  jmp [lp]
*/
