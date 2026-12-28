// ClockDate_RequestGps @ ram:0003341c  (56 bytes)

/* Asks for GPS time once (message 0xE4) unless RDS is in use */

void ClockDate_RequestGps(int param_1)

{
  if (((*(char *)(param_1 + 7) != '\0') && (*(int *)(param_1 + 0x44) != 1)) &&
     (*(int *)(param_1 + 0x44) != 2)) {
    *(undefined1 *)(param_1 + 7) = 0;
    cs_post_message(0xe4,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0003341c  add -0x4,sp
ram:0003341e  st.w lp,0x0[sp]
ram:00033422  mov r6,r10
ram:00033424  ld.bu 0x7[r10],r17
ram:00033428  cmp r0,r17
ram:0003342a  be 0x0003344c
ram:0003342c  ld.w 0x44[r10],r16
ram:00033430  cmp 0x1,r16
ram:00033432  be 0x0003344c
ram:00033434  ld.w 0x44[r10],r15
ram:00033438  cmp 0x2,r15
ram:0003343a  be 0x0003344c
ram:0003343c  st.b r0,0x7[r10]
ram:00033440  movea 0xe4,r0,r6
ram:00033444  mov 0x0,r7
ram:00033446  mov 0x0,r8
ram:00033448  jarl 0x00039be2,lp
ram:0003344c  LAB_ram_0003344c: ld.w 0x0[sp],lp
ram:00033450  add 0x4,sp
ram:00033452  jmp [lp]
*/
