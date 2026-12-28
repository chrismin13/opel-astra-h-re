// Key_Subscribe @ ram:000a0a76  (146 bytes)

/* Messages of the key handler (task 13) */

void Key_Subscribe(void)

{
  task_set_handler(Key_OnMessage,0xd);
  subscribe_task(0x23,0xd);
  subscribe_task(0x24,0xd);
  subscribe_task(0x25,0xd);
  subscribe_task(0x2b,0xd);
  subscribe_task(0x2d,0xd);
  subscribe_task(0x29,0xd);
  subscribe_task(0x70,0xd);
  subscribe_task(0x72,0xd);
  subscribe_task(0x2f,0xd);
  subscribe_task(0x34,0xd);
  subscribe_task(0x30,0xd);
  subscribe_task(0x98,0xd);
  return;
}


/* ---- disassembly ----
ram:000a0a76  add -0x4,sp
ram:000a0a78  st.w lp,0x0[sp]
ram:000a0a7c  mov 0xa0d6a,r6
ram:000a0a82  mov 0xd,r7
ram:000a0a84  jarl 0x00039638,lp
ram:000a0a88  movea 0x23,r0,r6
ram:000a0a8c  mov 0xd,r7
ram:000a0a8e  jarl 0x000398a0,lp
ram:000a0a92  movea 0x24,r0,r6
ram:000a0a96  mov 0xd,r7
ram:000a0a98  jarl 0x000398a0,lp
ram:000a0a9c  movea 0x25,r0,r6
ram:000a0aa0  mov 0xd,r7
ram:000a0aa2  jarl 0x000398a0,lp
ram:000a0aa6  movea 0x2b,r0,r6
ram:000a0aaa  mov 0xd,r7
ram:000a0aac  jarl 0x000398a0,lp
ram:000a0ab0  movea 0x2d,r0,r6
ram:000a0ab4  mov 0xd,r7
ram:000a0ab6  jarl 0x000398a0,lp
ram:000a0aba  movea 0x29,r0,r6
ram:000a0abe  mov 0xd,r7
ram:000a0ac0  jarl 0x000398a0,lp
ram:000a0ac4  movea 0x70,r0,r6
ram:000a0ac8  mov 0xd,r7
ram:000a0aca  jarl 0x000398a0,lp
ram:000a0ace  movea 0x72,r0,r6
ram:000a0ad2  mov 0xd,r7
ram:000a0ad4  jarl 0x000398a0,lp
ram:000a0ad8  movea 0x2f,r0,r6
ram:000a0adc  mov 0xd,r7
ram:000a0ade  jarl 0x000398a0,lp
ram:000a0ae2  movea 0x34,r0,r6
ram:000a0ae6  mov 0xd,r7
ram:000a0ae8  jarl 0x000398a0,lp
ram:000a0aec  movea 0x30,r0,r6
ram:000a0af0  mov 0xd,r7
ram:000a0af2  jarl 0x000398a0,lp
ram:000a0af6  movea 0x98,r0,r6
ram:000a0afa  mov 0xd,r7
ram:000a0afc  jarl 0x000398a0,lp
ram:000a0b00  ld.w 0x0[sp],lp
ram:000a0b04  add 0x4,sp
ram:000a0b06  jmp [lp]
*/
