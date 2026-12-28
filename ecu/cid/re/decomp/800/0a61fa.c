// rtc_ram_clear @ ram:000a61fa  (38 bytes)

/* Copy of the clock RAM to 0 */

void rtc_ram_clear(void)

{
  memset(&rtc_ram_copy,0,0xe9);
  DAT_ram_03ffa060 = 0;
  return;
}


/* ---- disassembly ----
ram:000a61fa  add -0x4,sp
ram:000a61fc  st.w lp,0x0[sp]
ram:000a6200  mov 0x3ffa064,r6
ram:000a6206  mov 0x0,r7
ram:000a6208  movea 0xe9,r0,r8
ram:000a620c  jarl 0x000a9e92,lp
ram:000a6210  movhi 0x400,r0,r1
ram:000a6214  st.w r0,-0x5fa0[r1]
ram:000a6218  ld.w 0x0[sp],lp
ram:000a621c  add 0x4,sp
ram:000a621e  jmp [lp]
*/
