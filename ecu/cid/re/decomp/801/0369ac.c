// timers_restore @ ram:000369ac  (44 bytes)

/* Clock RAM 0x96 and 0x69 back into RAM */

void timers_restore(int param_1)

{
  rtc_ram_read(0x96,param_1 + 0xe0,4);
  timers_load(param_1);
  return;
}


/* ---- disassembly ----
ram:000369ac  add -0x8,sp
ram:000369ae  st.w lp,0x4[sp]
ram:000369b2  st.w r29,0x0[sp]
ram:000369b6  mov r6,r29
ram:000369b8  movea 0xe0,r29,r7
ram:000369bc  movea 0x96,r0,r6
ram:000369c0  mov 0x4,r8
ram:000369c2  jarl 0x000a721c,lp
ram:000369c6  mov r29,r6
ram:000369c8  jarl 0x0003719e,lp
ram:000369cc  ld.w 0x4[sp],lp
ram:000369d0  ld.w 0x0[sp],r29
ram:000369d4  add 0x8,sp
ram:000369d6  jmp [lp]
*/
