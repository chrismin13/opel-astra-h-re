// SymbolState_Init @ ram:00050218  (56 bytes)

void SymbolState_Init(undefined4 param_1)

{
  Symbols_SetAll(param_1,0xff);
  InfoTexts_Start(&g_info_texts);
  TimerObj_register(param_1,NaviPict_OnTimeout,5);
  return;
}


/* ---- disassembly ----
ram:00050218  add -0x8,sp
ram:0005021a  st.w lp,0x4[sp]
ram:0005021e  st.w r29,0x0[sp]
ram:00050222  mov r6,r29
ram:00050224  movea 0xff,r0,r7
ram:00050228  jarl 0x0004fdf6,lp
ram:0005022c  mov 0x10a8f94,r6
ram:00050232  jarl 0x000511fa,lp
ram:00050236  mov r29,r6
ram:00050238  mov 0x4fd48,r7
ram:0005023e  mov 0x5,r8
ram:00050240  jarl 0x000384da,lp
ram:00050244  ld.w 0x0[sp],r29
ram:00050248  ld.w 0x4[sp],lp
ram:0005024c  add 0x8,sp
ram:0005024e  jmp [lp]
*/
