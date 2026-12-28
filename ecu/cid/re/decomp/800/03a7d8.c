// task_sleep @ ram:0003a7d8  (52 bytes)

/* os_sleep, then sets the alarms again */

void task_sleep(int param_1)

{
  os_sleep((param_1 * 1000 + 999U) / 1000);
  alarm_rearm();
  return;
}


/* ---- disassembly ----
ram:0003a7d8  add -0x4,sp
ram:0003a7da  st.w lp,0x0[sp]
ram:0003a7de  mov r6,r10
ram:0003a7e0  movea 0x3e8,r0,r15
ram:0003a7e4  mov r15,r16
ram:0003a7e6  mulu r10,r16,r0
ram:0003a7ea  mov r16,r17
ram:0003a7ec  addi 0x3e7,r17,r14
ram:0003a7f0  mov r14,r13
ram:0003a7f2  movea 0x3e8,r0,r12
ram:0003a7f6  divu r12,r13,r0
ram:0003a7fa  mov r13,r6
ram:0003a7fc  jarl 0x00008dbe,lp
ram:0003a800  jarl 0x00038208,lp
ram:0003a804  ld.w 0x0[sp],lp
ram:0003a808  add 0x4,sp
ram:0003a80a  jmp [lp]
*/
