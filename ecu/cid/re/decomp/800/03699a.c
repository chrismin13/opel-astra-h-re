// timers_restore @ ram:0003699a  (44 bytes)

/* Clock RAM 0x96 and 0x69 back into RAM */

void timers_restore(int param_1)

{
  rtc_ram_read(0x96,param_1 + 0xe0,4);
  timers_load(param_1);
  return;
}


/* ---- disassembly ----
ram:0003699a  add -0x8,sp
ram:0003699c  st.w lp,0x4[sp]
ram:000369a0  st.w r29,0x0[sp]
ram:000369a4  mov r6,r29
ram:000369a6  movea 0xe0,r29,r7
ram:000369aa  movea 0x96,r0,r6
ram:000369ae  mov 0x4,r8
ram:000369b0  jarl 0x000a636a,lp
ram:000369b4  mov r29,r6
ram:000369b6  jarl 0x0003718c,lp
ram:000369ba  ld.w 0x4[sp],lp
ram:000369be  ld.w 0x0[sp],r29
ram:000369c2  add 0x8,sp
ram:000369c4  jmp [lp]
*/
