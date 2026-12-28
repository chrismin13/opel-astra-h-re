// clock_changed @ ram:00033d44  (70 bytes)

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
ram:00033d44  add -0x8,sp
ram:00033d46  st.w lp,0x4[sp]
ram:00033d4a  st.w r29,0x0[sp]
ram:00033d4e  mov r6,r29
ram:00033d50  mov r7,r10
ram:00033d52  st.w r10,0x14[r29]
ram:00033d56  movea 0xd4,r0,r6
ram:00033d5a  mov 0x6,r7
ram:00033d5c  jarl 0x0003a23e,lp
ram:00033d60  mov r29,r6
ram:00033d62  mov 0x1,r7
ram:00033d64  jarl 0x000335b2,lp
ram:00033d68  jarl 0x0003646c,lp
ram:00033d6c  mov 0x1,r17
ram:00033d6e  st.b r17,0xe4[r10]
ram:00033d72  movea 0xe5,r0,r6
ram:00033d76  mov 0x0,r7
ram:00033d78  mov 0x0,r8
ram:00033d7a  jarl 0x00039be2,lp
ram:00033d7e  ld.w 0x4[sp],lp
ram:00033d82  ld.w 0x0[sp],r29
ram:00033d86  add 0x8,sp
ram:00033d88  jmp [lp]
*/
