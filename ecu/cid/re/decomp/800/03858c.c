// TimerObj_stop @ ram:0003858c  (50 bytes)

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
ram:0003858c  add -0x8,sp
ram:0003858e  st.w lp,0x4[sp]
ram:00038592  st.w r29,0x0[sp]
ram:00038596  mov r6,r29
ram:00038598  ld.w 0x0[r29],r17
ram:0003859c  addi -0x14,r17,r0
ram:000385a0  be 0x000385b2
ram:000385a2  ld.w 0x10[r29],r6
ram:000385a6  ld.w 0x0[r29],r7
ram:000385aa  jarl 0x0003a23e,lp
ram:000385ae  st.b r0,0xc[r29]
ram:000385b2  LAB_ram_000385b2: ld.w 0x4[sp],lp
ram:000385b6  ld.w 0x0[sp],r29
ram:000385ba  add 0x8,sp
ram:000385bc  jmp [lp]
*/
