// rtc_init @ ram:000a52b2  (48 bytes)

/* Task 18 */

void rtc_init(void)

{
  task_set_handler(rtc_on_message,0x12);
  subscribe_task(0x95,0x12);
  DAT_ram_010c1f18 = 0;
  return;
}


/* ---- disassembly ----
ram:000a52b2  add -0x4,sp
ram:000a52b4  st.w lp,0x0[sp]
ram:000a52b8  mov 0xa52e2,r6
ram:000a52be  movea 0x12,r0,r7
ram:000a52c2  jarl 0x0003961a,lp
ram:000a52c6  movea 0x95,r0,r6
ram:000a52ca  movea 0x12,r0,r7
ram:000a52ce  jarl 0x00039882,lp
ram:000a52d2  movhi 0x10c,r0,r1
ram:000a52d6  st.w r0,0x1f18[r1]
ram:000a52da  ld.w 0x0[sp],lp
ram:000a52de  add 0x4,sp
ram:000a52e0  jmp [lp]
*/
