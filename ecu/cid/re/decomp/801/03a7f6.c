// task_sleep @ ram:0003a7f6  (52 bytes)

/* os_sleep, then sets the alarms again */

void task_sleep(int param_1)

{
  os_sleep((param_1 * 1000 + 999U) / 1000);
  alarm_rearm();
  return;
}


/* ---- disassembly ----
ram:0003a7f6  add -0x4,sp
ram:0003a7f8  st.w lp,0x0[sp]
ram:0003a7fc  mov r6,r10
ram:0003a7fe  movea 0x3e8,r0,r15
ram:0003a802  mov r15,r16
ram:0003a804  mulu r10,r16,r0
ram:0003a808  mov r16,r17
ram:0003a80a  addi 0x3e7,r17,r14
ram:0003a80e  mov r14,r13
ram:0003a810  movea 0x3e8,r0,r12
ram:0003a814  divu r12,r13,r0
ram:0003a818  mov r13,r6
ram:0003a81a  jarl 0x00008dbe,lp
ram:0003a81e  jarl 0x0003821a,lp
ram:0003a822  ld.w 0x0[sp],lp
ram:0003a826  add 0x4,sp
ram:0003a828  jmp [lp]
*/
