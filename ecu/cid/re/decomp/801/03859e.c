// TimerObj_stop @ ram:0003859e  (50 bytes)

/* (object) */

void TimerObj_stop(int *param_1)

{
  if (*param_1 != 0x14) {
    alarm_cancel(param_1[4],*param_1);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0003859e  add -0x8,sp
ram:000385a0  st.w lp,0x4[sp]
ram:000385a4  st.w r29,0x0[sp]
ram:000385a8  mov r6,r29
ram:000385aa  ld.w 0x0[r29],r17
ram:000385ae  addi -0x14,r17,r0
ram:000385b2  be 0x000385c4
ram:000385b4  ld.w 0x10[r29],r6
ram:000385b8  ld.w 0x0[r29],r7
ram:000385bc  jarl 0x0003a25c,lp
ram:000385c0  st.b r0,0xc[r29]
ram:000385c4  LAB_ram_000385c4: ld.w 0x4[sp],lp
ram:000385c8  ld.w 0x0[sp],r29
ram:000385cc  add 0x8,sp
ram:000385ce  jmp [lp]
*/
