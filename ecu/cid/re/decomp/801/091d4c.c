// CFuMain_Subscribe @ ram:00091d4c  (280 bytes)

/* Messages of task 9 */

void CFuMain_Subscribe(void)

{
  task_set_handler(CFuMain_OnMessage,9);
  subscribe_task(0x3b,9);
  subscribe_task(0x3c,9);
  subscribe_task(0x5c,9);
  subscribe_task(0x70,9);
  subscribe_task(0x26,9);
  subscribe_task(0x6d,9);
  subscribe_task(0x36,9);
  subscribe_task(0x37,9);
  subscribe_task(0xc6,9);
  subscribe_task(0x73,9);
  subscribe_task(0xf9,9);
  subscribe_task(0xfa,9);
  subscribe_task(0xfb,9);
  subscribe_task(0xf5,9);
  subscribe_task(0xf6,9);
  subscribe_task(0xf7,9);
  subscribe_task(0x100,9);
  subscribe_task(0x9e,9);
  subscribe_task(0x8b,9);
  subscribe_task(0x39,9);
  subscribe_task(0xe5,9);
  subscribe_task(0x38,9);
  subscribe_task(0x116,9);
  alarm_register(0x19,0,9);
  alarm_register(0x1a,0,9);
  return;
}


/* ---- disassembly ----
ram:00091d4c  add -0x4,sp
ram:00091d4e  st.w lp,0x0[sp]
ram:00091d52  mov 0x91202,r6
ram:00091d58  mov 0x9,r7
ram:00091d5a  jarl 0x00039638,lp
ram:00091d5e  movea 0x3b,r0,r6
ram:00091d62  mov 0x9,r7
ram:00091d64  jarl 0x000398a0,lp
ram:00091d68  movea 0x3c,r0,r6
ram:00091d6c  mov 0x9,r7
ram:00091d6e  jarl 0x000398a0,lp
ram:00091d72  movea 0x5c,r0,r6
ram:00091d76  mov 0x9,r7
ram:00091d78  jarl 0x000398a0,lp
ram:00091d7c  movea 0x70,r0,r6
ram:00091d80  mov 0x9,r7
ram:00091d82  jarl 0x000398a0,lp
ram:00091d86  movea 0x26,r0,r6
ram:00091d8a  mov 0x9,r7
ram:00091d8c  jarl 0x000398a0,lp
ram:00091d90  movea 0x6d,r0,r6
ram:00091d94  mov 0x9,r7
ram:00091d96  jarl 0x000398a0,lp
ram:00091d9a  movea 0x36,r0,r6
ram:00091d9e  mov 0x9,r7
ram:00091da0  jarl 0x000398a0,lp
ram:00091da4  movea 0x37,r0,r6
ram:00091da8  mov 0x9,r7
ram:00091daa  jarl 0x000398a0,lp
ram:00091dae  movea 0xc6,r0,r6
ram:00091db2  mov 0x9,r7
ram:00091db4  jarl 0x000398a0,lp
ram:00091db8  movea 0x73,r0,r6
ram:00091dbc  mov 0x9,r7
ram:00091dbe  jarl 0x000398a0,lp
ram:00091dc2  movea 0xf9,r0,r6
ram:00091dc6  mov 0x9,r7
ram:00091dc8  jarl 0x000398a0,lp
ram:00091dcc  movea 0xfa,r0,r6
ram:00091dd0  mov 0x9,r7
ram:00091dd2  jarl 0x000398a0,lp
ram:00091dd6  movea 0xfb,r0,r6
ram:00091dda  mov 0x9,r7
ram:00091ddc  jarl 0x000398a0,lp
ram:00091de0  movea 0xf5,r0,r6
ram:00091de4  mov 0x9,r7
ram:00091de6  jarl 0x000398a0,lp
ram:00091dea  movea 0xf6,r0,r6
ram:00091dee  mov 0x9,r7
ram:00091df0  jarl 0x000398a0,lp
ram:00091df4  movea 0xf7,r0,r6
ram:00091df8  mov 0x9,r7
ram:00091dfa  jarl 0x000398a0,lp
ram:00091dfe  movea 0x100,r0,r6
ram:00091e02  mov 0x9,r7
ram:00091e04  jarl 0x000398a0,lp
ram:00091e08  movea 0x9e,r0,r6
ram:00091e0c  mov 0x9,r7
ram:00091e0e  jarl 0x000398a0,lp
ram:00091e12  movea 0x8b,r0,r6
ram:00091e16  mov 0x9,r7
ram:00091e18  jarl 0x000398a0,lp
ram:00091e1c  movea 0x39,r0,r6
ram:00091e20  mov 0x9,r7
ram:00091e22  jarl 0x000398a0,lp
ram:00091e26  movea 0xe5,r0,r6
ram:00091e2a  mov 0x9,r7
ram:00091e2c  jarl 0x000398a0,lp
ram:00091e30  movea 0x38,r0,r6
ram:00091e34  mov 0x9,r7
ram:00091e36  jarl 0x000398a0,lp
ram:00091e3a  movea 0x116,r0,r6
ram:00091e3e  mov 0x9,r7
ram:00091e40  jarl 0x000398a0,lp
ram:00091e44  movea 0x19,r0,r6
ram:00091e48  mov 0x0,r7
ram:00091e4a  mov 0x9,r8
ram:00091e4c  jarl 0x00039650,lp
ram:00091e50  movea 0x1a,r0,r6
ram:00091e54  mov 0x0,r7
ram:00091e56  mov 0x9,r8
ram:00091e58  jarl 0x00039650,lp
ram:00091e5c  ld.w 0x0[sp],lp
ram:00091e60  add 0x4,sp
ram:00091e62  jmp [lp]
*/
