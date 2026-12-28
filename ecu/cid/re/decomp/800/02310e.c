// tp_timers @ ram:0002310e  (168 bytes)

/* ISO-TP: time-outs of a channel */

void tp_timers(undefined4 *param_1)

{
  if ((*(short *)((int)param_1 + 0x2a) != -1) && (*(short *)((int)param_1 + 0x2a) != 0)) {
    *(short *)((int)param_1 + 0x2a) = *(short *)((int)param_1 + 0x2a) + -1;
  }
  if ((*(short *)((int)param_1 + 0x26) != -1) && (*(short *)((int)param_1 + 0x26) != 0)) {
    *(short *)((int)param_1 + 0x26) = *(short *)((int)param_1 + 0x26) + -1;
  }
  if ((*(short *)(param_1 + 10) != -1) && (*(short *)(param_1 + 10) != 0)) {
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + -1;
  }
  irq_disable();
  if ((*(short *)(*(int *)*param_1 + 2) != -1) && (*(short *)(*(int *)*param_1 + 2) != 0)) {
    *(short *)(*(int *)*param_1 + 2) = *(short *)(*(int *)*param_1 + 2) + -1;
  }
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:0002310e  add -0x8,sp
ram:00023110  st.w lp,0x4[sp]
ram:00023114  st.w r29,0x0[sp]
ram:00023118  mov r6,r29
ram:0002311a  ld.hu 0x2a[r29],r17
ram:0002311e  xori 0xffff,r17,r0
ram:00023122  be 0x00023136
ram:00023124  ld.hu 0x2a[r29],r16
ram:00023128  cmp r0,r16
ram:0002312a  be 0x00023136
ram:0002312c  ld.hu 0x2a[r29],r15
ram:00023130  add -0x1,r15
ram:00023132  st.h r15,0x2a[r29]
ram:00023136  LAB_ram_00023136: ld.hu 0x26[r29],r14
ram:0002313a  xori 0xffff,r14,r0
ram:0002313e  be 0x00023152
ram:00023140  ld.hu 0x26[r29],r13
ram:00023144  cmp r0,r13
ram:00023146  be 0x00023152
ram:00023148  ld.hu 0x26[r29],r12
ram:0002314c  add -0x1,r12
ram:0002314e  st.h r12,0x26[r29]
ram:00023152  LAB_ram_00023152: ld.hu 0x28[r29],r11
ram:00023156  xori 0xffff,r11,r0
ram:0002315a  be 0x0002316e
ram:0002315c  ld.hu 0x28[r29],r10
ram:00023160  cmp r0,r10
ram:00023162  be 0x0002316e
ram:00023164  ld.hu 0x28[r29],r17
ram:00023168  add -0x1,r17
ram:0002316a  st.h r17,0x28[r29]
ram:0002316e  LAB_ram_0002316e: jarl 0x000aa4d8,lp
ram:00023172  ld.w 0x0[r29],r16
ram:00023176  ld.w 0x0[r16],r15
ram:0002317a  ld.hu 0x2[r15],r14
ram:0002317e  xori 0xffff,r14,r0
ram:00023182  be 0x000231a6
ram:00023184  ld.w 0x0[r29],r13
ram:00023188  ld.w 0x0[r13],r12
ram:0002318c  ld.hu 0x2[r12],r11
ram:00023190  cmp r0,r11
ram:00023192  be 0x000231a6
ram:00023194  ld.w 0x0[r29],r10
ram:00023198  ld.w 0x0[r10],r17
ram:0002319c  ld.hu 0x2[r17],r16
ram:000231a0  add -0x1,r16
ram:000231a2  st.h r16,0x2[r17]
ram:000231a6  LAB_ram_000231a6: jarl 0x000aa4ee,lp
ram:000231aa  ld.w 0x4[sp],lp
ram:000231ae  ld.w 0x0[sp],r29
ram:000231b2  add 0x8,sp
ram:000231b4  jmp [lp]
*/
