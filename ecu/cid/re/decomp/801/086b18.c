// CFuCC_Subscribe @ ram:00086b18  (76 bytes)

/* Messages 0x105, 0x5B, 0x4A, 0x70, 0x3B on task 8 */

void CFuCC_Subscribe(void)

{
  task_set_handler(CFuCC_OnMessage,8);
  subscribe_task(0x105,8);
  subscribe_task(0x5b,8);
  subscribe_task(0x4a,8);
  subscribe_task(0x70,8);
  subscribe_task(0x3b,8);
  return;
}


/* ---- disassembly ----
ram:00086b18  add -0x4,sp
ram:00086b1a  st.w lp,0x0[sp]
ram:00086b1e  mov 0x86b64,r6
ram:00086b24  mov 0x8,r7
ram:00086b26  jarl 0x00039638,lp
ram:00086b2a  movea 0x105,r0,r6
ram:00086b2e  mov 0x8,r7
ram:00086b30  jarl 0x000398a0,lp
ram:00086b34  movea 0x5b,r0,r6
ram:00086b38  mov 0x8,r7
ram:00086b3a  jarl 0x000398a0,lp
ram:00086b3e  movea 0x4a,r0,r6
ram:00086b42  mov 0x8,r7
ram:00086b44  jarl 0x000398a0,lp
ram:00086b48  movea 0x70,r0,r6
ram:00086b4c  mov 0x8,r7
ram:00086b4e  jarl 0x000398a0,lp
ram:00086b52  movea 0x3b,r0,r6
ram:00086b56  mov 0x8,r7
ram:00086b58  jarl 0x000398a0,lp
ram:00086b5c  ld.w 0x0[sp],lp
ram:00086b60  add 0x4,sp
ram:00086b62  jmp [lp]
*/
