// Dah_Subscribe @ ram:0003bb32  (116 bytes)

/* Registers task 14 (Dah) and messages 32 26 27 30 28 2C 2E 36 98 */

void Dah_Subscribe(void)

{
  task_set_handler(Dah_OnMessage,0xe);
  subscribe_task(0x32,0xe);
  subscribe_task(0x26,0xe);
  subscribe_task(0x27,0xe);
  subscribe_task(0x30,0xe);
  subscribe_task(0x28,0xe);
  subscribe_task(0x2c,0xe);
  subscribe_task(0x2e,0xe);
  subscribe_task(0x36,0xe);
  subscribe_task(0x98,0xe);
  return;
}


/* ---- disassembly ----
ram:0003bb32  add -0x4,sp
ram:0003bb34  st.w lp,0x0[sp]
ram:0003bb38  mov 0x3bbe6,r6
ram:0003bb3e  mov 0xe,r7
ram:0003bb40  jarl 0x0003961a,lp
ram:0003bb44  movea 0x32,r0,r6
ram:0003bb48  mov 0xe,r7
ram:0003bb4a  jarl 0x00039882,lp
ram:0003bb4e  movea 0x26,r0,r6
ram:0003bb52  mov 0xe,r7
ram:0003bb54  jarl 0x00039882,lp
ram:0003bb58  movea 0x27,r0,r6
ram:0003bb5c  mov 0xe,r7
ram:0003bb5e  jarl 0x00039882,lp
ram:0003bb62  movea 0x30,r0,r6
ram:0003bb66  mov 0xe,r7
ram:0003bb68  jarl 0x00039882,lp
ram:0003bb6c  movea 0x28,r0,r6
ram:0003bb70  mov 0xe,r7
ram:0003bb72  jarl 0x00039882,lp
ram:0003bb76  movea 0x2c,r0,r6
ram:0003bb7a  mov 0xe,r7
ram:0003bb7c  jarl 0x00039882,lp
ram:0003bb80  movea 0x2e,r0,r6
ram:0003bb84  mov 0xe,r7
ram:0003bb86  jarl 0x00039882,lp
ram:0003bb8a  movea 0x36,r0,r6
ram:0003bb8e  mov 0xe,r7
ram:0003bb90  jarl 0x00039882,lp
ram:0003bb94  movea 0x98,r0,r6
ram:0003bb98  mov 0xe,r7
ram:0003bb9a  jarl 0x00039882,lp
ram:0003bb9e  ld.w 0x0[sp],lp
ram:0003bba2  add 0x4,sp
ram:0003bba4  jmp [lp]
*/
