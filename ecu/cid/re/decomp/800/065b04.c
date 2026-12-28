// ListRange_Clear_copy @ ram:00065b04  (12 bytes)

/* copy of ListRange_Clear (5434c), same code */

void ListRange_Clear_copy(undefined4 param_1)

{
  TimerObj_register(param_1,Wod_PageRequestTimeout,5);
  return;
}


/* ---- disassembly ----
ram:00065b04  mov 0x64c1c,r7
ram:00065b0a  mov 0x5,r8
ram:00065b0c  jr 0x000384c8
*/
