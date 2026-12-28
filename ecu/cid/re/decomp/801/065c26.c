// ListRange_Clear_copy @ ram:00065c26  (12 bytes)

/* copy of ListRange_Clear (5434c), same code */

void ListRange_Clear_copy(undefined4 param_1)

{
  TimerObj_register(param_1,Wod_PageRequestTimeout,5);
  return;
}


/* ---- disassembly ----
ram:00065c26  mov 0x64d3e,r7
ram:00065c2c  mov 0x5,r8
ram:00065c2e  jr 0x000384da
*/
