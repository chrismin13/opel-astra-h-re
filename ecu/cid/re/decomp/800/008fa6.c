// os_clear_oneshot @ ram:00008fa6  (46 bytes)

/* (task) Clears the timer when it has no period */

void os_clear_oneshot(int param_1)

{
  if ((&DAT_ram_010d3e70)[param_1 * 8] == 0) {
    os_clear_timer(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00008fa6  add -0x4,sp
ram:00008fa8  st.w lp,0x0[sp]
ram:00008fac  mov r6,r10
ram:00008fae  mov r10,r16
ram:00008fb0  shl 0x4,r16
ram:00008fb2  mov r16,r17
ram:00008fb4  mov 0x10d3e64,r14
ram:00008fba  mov r17,r15
ram:00008fbc  add r14,r15
ram:00008fbe  ld.hu 0xc[r15],r13
ram:00008fc2  cmp r0,r13
ram:00008fc4  bne 0x00008fcc
ram:00008fc6  mov r10,r6
ram:00008fc8  jarl 0x00008f5c,lp
ram:00008fcc  LAB_ram_00008fcc: ld.w 0x0[sp],lp
ram:00008fd0  add 0x4,sp
ram:00008fd2  jmp [lp]
*/
