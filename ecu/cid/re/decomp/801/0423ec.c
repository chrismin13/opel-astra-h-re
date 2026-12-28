// DisplayCtrl_Register @ ram:000423ec  (146 bytes)

/* Task 12 handler and subscriptions: A7-AC, AE-B0, ED, F0, 9E */

void DisplayCtrl_Register(void)

{
  task_set_handler(DisplayCtrl_OnMessage,0xc);
  subscribe_task(0xa7,0xc);
  subscribe_task(0xa8,0xc);
  subscribe_task(0xa9,0xc);
  subscribe_task(0xaa,0xc);
  subscribe_task(0xab,0xc);
  subscribe_task(0xae,0xc);
  subscribe_task(0xad,0xc);
  subscribe_task(0xf0,0xc);
  subscribe_task(0xed,0xc);
  subscribe_task(0xaf,0xc);
  subscribe_task(0xb0,0xc);
  subscribe_task(0x9e,0xc);
  return;
}


/* ---- disassembly ----
ram:000423ec  add -0x4,sp
ram:000423ee  st.w lp,0x0[sp]
ram:000423f2  mov 0x42736,r6
ram:000423f8  mov 0xc,r7
ram:000423fa  jarl 0x00039638,lp
ram:000423fe  movea 0xa7,r0,r6
ram:00042402  mov 0xc,r7
ram:00042404  jarl 0x000398a0,lp
ram:00042408  movea 0xa8,r0,r6
ram:0004240c  mov 0xc,r7
ram:0004240e  jarl 0x000398a0,lp
ram:00042412  movea 0xa9,r0,r6
ram:00042416  mov 0xc,r7
ram:00042418  jarl 0x000398a0,lp
ram:0004241c  movea 0xaa,r0,r6
ram:00042420  mov 0xc,r7
ram:00042422  jarl 0x000398a0,lp
ram:00042426  movea 0xab,r0,r6
ram:0004242a  mov 0xc,r7
ram:0004242c  jarl 0x000398a0,lp
ram:00042430  movea 0xae,r0,r6
ram:00042434  mov 0xc,r7
ram:00042436  jarl 0x000398a0,lp
ram:0004243a  movea 0xad,r0,r6
ram:0004243e  mov 0xc,r7
ram:00042440  jarl 0x000398a0,lp
ram:00042444  movea 0xf0,r0,r6
ram:00042448  mov 0xc,r7
ram:0004244a  jarl 0x000398a0,lp
ram:0004244e  movea 0xed,r0,r6
ram:00042452  mov 0xc,r7
ram:00042454  jarl 0x000398a0,lp
ram:00042458  movea 0xaf,r0,r6
ram:0004245c  mov 0xc,r7
ram:0004245e  jarl 0x000398a0,lp
ram:00042462  movea 0xb0,r0,r6
ram:00042466  mov 0xc,r7
ram:00042468  jarl 0x000398a0,lp
ram:0004246c  movea 0x9e,r0,r6
ram:00042470  mov 0xc,r7
ram:00042472  jarl 0x000398a0,lp
ram:00042476  ld.w 0x0[sp],lp
ram:0004247a  add 0x4,sp
ram:0004247c  jmp [lp]
*/
