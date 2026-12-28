// ClockDate_RequestGps @ ram:0003342e  (56 bytes)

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
ram:0003342e  add -0x4,sp
ram:00033430  st.w lp,0x0[sp]
ram:00033434  mov r6,r10
ram:00033436  ld.bu 0x7[r10],r17
ram:0003343a  cmp r0,r17
ram:0003343c  be 0x0003345e
ram:0003343e  ld.w 0x44[r10],r16
ram:00033442  cmp 0x1,r16
ram:00033444  be 0x0003345e
ram:00033446  ld.w 0x44[r10],r15
ram:0003344a  cmp 0x2,r15
ram:0003344c  be 0x0003345e
ram:0003344e  st.b r0,0x7[r10]
ram:00033452  movea 0xe4,r0,r6
ram:00033456  mov 0x0,r7
ram:00033458  mov 0x0,r8
ram:0003345a  jarl 0x00039c00,lp
ram:0003345e  LAB_ram_0003345e: ld.w 0x0[sp],lp
ram:00033462  add 0x4,sp
ram:00033464  jmp [lp]
*/
