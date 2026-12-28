// os_sem_reset @ ram:00009036  (52 bytes)

/* (sem) Counter = 0 */

void os_sem_reset(int param_1)

{
  irq_disable();
  (&DAT_ram_0108329c)[param_1 * 2] = 0;
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:00009036  add -0x8,sp
ram:00009038  st.w lp,0x4[sp]
ram:0000903c  st.w r29,0x0[sp]
ram:00009040  mov r6,r29
ram:00009042  jarl 0x000ab388,lp
ram:00009046  mov r29,r16
ram:00009048  shl 0x3,r16
ram:0000904a  mov r16,r17
ram:0000904c  mov 0x1083298,r14
ram:00009052  mov r17,r15
ram:00009054  add r14,r15
ram:00009056  st.w r0,0x4[r15]
ram:0000905a  jarl 0x000ab39e,lp
ram:0000905e  ld.w 0x4[sp],lp
ram:00009062  ld.w 0x0[sp],r29
ram:00009066  add 0x8,sp
ram:00009068  jmp [lp]
*/
