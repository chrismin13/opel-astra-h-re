// rtc_ram_clear @ ram:000a70ac  (38 bytes)

/* Copy of the clock RAM to 0 */

void rtc_ram_clear(void)

{
  memset(&rtc_ram_copy,0,0xe9);
  DAT_ram_03ffa060 = 0;
  return;
}


/* ---- disassembly ----
ram:000a70ac  add -0x4,sp
ram:000a70ae  st.w lp,0x0[sp]
ram:000a70b2  mov 0x3ffa064,r6
ram:000a70b8  mov 0x0,r7
ram:000a70ba  movea 0xe9,r0,r8
ram:000a70be  jarl 0x000aad42,lp
ram:000a70c2  movhi 0x400,r0,r1
ram:000a70c6  st.w r0,-0x5fa0[r1]
ram:000a70ca  ld.w 0x0[sp],lp
ram:000a70ce  add 0x4,sp
ram:000a70d0  jmp [lp]
*/
