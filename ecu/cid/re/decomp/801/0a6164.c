// rtc_init @ ram:000a6164  (48 bytes)

/* Task 18 */

void rtc_init(void)

{
  task_set_handler(rtc_on_message,0x12);
  subscribe_task(0x95,0x12);
  DAT_ram_010c2840 = 0;
  return;
}


/* ---- disassembly ----
ram:000a6164  add -0x4,sp
ram:000a6166  st.w lp,0x0[sp]
ram:000a616a  mov 0xa6194,r6
ram:000a6170  movea 0x12,r0,r7
ram:000a6174  jarl 0x00039638,lp
ram:000a6178  movea 0x95,r0,r6
ram:000a617c  movea 0x12,r0,r7
ram:000a6180  jarl 0x000398a0,lp
ram:000a6184  movhi 0x10c,r0,r1
ram:000a6188  st.w r0,0x2840[r1]
ram:000a618c  ld.w 0x0[sp],lp
ram:000a6190  add 0x4,sp
ram:000a6192  jmp [lp]
*/
