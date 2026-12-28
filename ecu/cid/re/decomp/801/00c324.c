// can_wakeup_callback @ ram:0000c324  (42 bytes)

/* (channel) Calls ApplCanWakeUp from 0xC1338 */

void can_wakeup_callback(int param_1)

{
  (*(code *)(&PTR_can_on_wakeup_ram_000bc880)[param_1])(param_1);
  return;
}


/* ---- disassembly ----
ram:0000c324  add -0x4,sp
ram:0000c326  st.w lp,0x0[sp]
ram:0000c32a  mov r6,r11
ram:0000c32c  mov r11,r10
ram:0000c32e  shl 0x2,r10
ram:0000c330  mov 0xbc880,r12
ram:0000c336  add r12,r10
ram:0000c338  mov r11,r6
ram:0000c33a  ld.w 0x0[r10],r17
ram:0000c33e  mov 0xc346,lp
ram:0000c344  jmp [r17]
ram:0000c346  ld.w 0x0[sp],lp
ram:0000c34a  add 0x4,sp
ram:0000c34c  jmp [lp]
*/
