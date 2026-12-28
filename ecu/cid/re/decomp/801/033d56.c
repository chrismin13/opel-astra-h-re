// clock_changed @ ram:00033d56  (70 bytes)

/* Clock was set: sends the time at once, message 0xE5 */

void clock_changed(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x14) = param_2;
  alarm_cancel(0xd4,6);
  clock_send_time(param_1,1);
  iVar1 = timers_instance();
  *(undefined1 *)(iVar1 + 0xe4) = 1;
  cs_post_message(0xe5,0,0);
  return;
}


/* ---- disassembly ----
ram:00033d56  add -0x8,sp
ram:00033d58  st.w lp,0x4[sp]
ram:00033d5c  st.w r29,0x0[sp]
ram:00033d60  mov r6,r29
ram:00033d62  mov r7,r10
ram:00033d64  st.w r10,0x14[r29]
ram:00033d68  movea 0xd4,r0,r6
ram:00033d6c  mov 0x6,r7
ram:00033d6e  jarl 0x0003a25c,lp
ram:00033d72  mov r29,r6
ram:00033d74  mov 0x1,r7
ram:00033d76  jarl 0x000335c4,lp
ram:00033d7a  jarl 0x0003647e,lp
ram:00033d7e  mov 0x1,r17
ram:00033d80  st.b r17,0xe4[r10]
ram:00033d84  movea 0xe5,r0,r6
ram:00033d88  mov 0x0,r7
ram:00033d8a  mov 0x0,r8
ram:00033d8c  jarl 0x00039c00,lp
ram:00033d90  ld.w 0x4[sp],lp
ram:00033d94  ld.w 0x0[sp],r29
ram:00033d98  add 0x8,sp
ram:00033d9a  jmp [lp]
*/
