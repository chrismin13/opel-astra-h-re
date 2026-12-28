// CFuSettings_Subscribe @ ram:000991d0  (106 bytes)

/* Messages 0x54, 0x65, 0x70, 0x26, 0x9E, 0x109, 0x8D, 0xE5 */

void CFuSettings_Subscribe(void)

{
  task_set_handler(CFuSettings_OnMessage,10);
  subscribe_task(0x54,10);
  subscribe_task(0x65,10);
  subscribe_task(0x70,10);
  subscribe_task(0x26,10);
  subscribe_task(0x9e,10);
  subscribe_task(0x109,10);
  subscribe_task(0x8d,10);
  subscribe_task(0xe5,10);
  return;
}


/* ---- disassembly ----
ram:000991d0  add -0x4,sp
ram:000991d2  st.w lp,0x0[sp]
ram:000991d6  mov 0x96760,r6
ram:000991dc  mov 0xa,r7
ram:000991de  jarl 0x00039638,lp
ram:000991e2  movea 0x54,r0,r6
ram:000991e6  mov 0xa,r7
ram:000991e8  jarl 0x000398a0,lp
ram:000991ec  movea 0x65,r0,r6
ram:000991f0  mov 0xa,r7
ram:000991f2  jarl 0x000398a0,lp
ram:000991f6  movea 0x70,r0,r6
ram:000991fa  mov 0xa,r7
ram:000991fc  jarl 0x000398a0,lp
ram:00099200  movea 0x26,r0,r6
ram:00099204  mov 0xa,r7
ram:00099206  jarl 0x000398a0,lp
ram:0009920a  movea 0x9e,r0,r6
ram:0009920e  mov 0xa,r7
ram:00099210  jarl 0x000398a0,lp
ram:00099214  movea 0x109,r0,r6
ram:00099218  mov 0xa,r7
ram:0009921a  jarl 0x000398a0,lp
ram:0009921e  movea 0x8d,r0,r6
ram:00099222  mov 0xa,r7
ram:00099224  jarl 0x000398a0,lp
ram:00099228  movea 0xe5,r0,r6
ram:0009922c  mov 0xa,r7
ram:0009922e  jarl 0x000398a0,lp
ram:00099232  ld.w 0x0[sp],lp
ram:00099236  add 0x4,sp
ram:00099238  jmp [lp]
*/
