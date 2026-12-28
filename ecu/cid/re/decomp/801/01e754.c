// dtc_clear_one @ ram:0001e754  (100 bytes)

/* (number) */

void dtc_clear_one(int param_1)

{
  irq_disable();
  (&DAT_ram_010d5578)[param_1 * 4] = 0x24;
  (&dtc_memory)[param_1 * 4] = 0;
  (&DAT_ram_010d5579)[param_1 * 4] = 0;
  dtc_shadow_mark();
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:0001e754  add -0x8,sp
ram:0001e756  st.w lp,0x4[sp]
ram:0001e75a  st.w r29,0x0[sp]
ram:0001e75e  mov r6,r29
ram:0001e760  jarl 0x000ab388,lp
ram:0001e764  mov r29,r16
ram:0001e766  shl 0x2,r16
ram:0001e768  mov r16,r17
ram:0001e76a  mov 0x10d5576,r14
ram:0001e770  mov r17,r15
ram:0001e772  add r14,r15
ram:0001e774  movea 0x24,r0,r13
ram:0001e778  st.b r13,0x2[r15]
ram:0001e77c  mov r29,r11
ram:0001e77e  shl 0x2,r11
ram:0001e780  mov r11,r12
ram:0001e782  mov 0x10d5576,r17
ram:0001e788  mov r12,r10
ram:0001e78a  add r17,r10
ram:0001e78c  st.b r0,0x0[r10]
ram:0001e790  mov r29,r15
ram:0001e792  shl 0x2,r15
ram:0001e794  mov r15,r16
ram:0001e796  mov 0x10d5576,r13
ram:0001e79c  mov r16,r14
ram:0001e79e  add r13,r14
ram:0001e7a0  st.b r0,0x3[r14]
ram:0001e7a4  jarl 0x0001b15a,lp
ram:0001e7a8  jarl 0x000ab39e,lp
ram:0001e7ac  ld.w 0x4[sp],lp
ram:0001e7b0  ld.w 0x0[sp],r29
ram:0001e7b4  add 0x8,sp
ram:0001e7b6  jmp [lp]
*/
