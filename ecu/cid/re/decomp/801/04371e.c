// temp_to_dpid @ ram:0004371e  (36 bytes)

/* (T + 40 C) in 0.1 C, not below 0 */

void temp_to_dpid(short *param_1)

{
  *param_1 = (short)(((int)*param_1 + 4000U) / 10);
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0004371e  ld.h 0x0[r6],r17
ram:00043722  addi 0xfa0,r17,r16
ram:00043726  mov 0xa,r14
ram:00043728  mov r16,r15
ram:0004372a  divh r14,r15
ram:0004372c  mov r15,r13
ram:0004372e  sxh r13
ram:00043730  st.h r13,0x0[r6]
ram:00043734  ld.h 0x0[r6],r12
ram:00043738  cmp r0,r12
ram:0004373a  bge 0x00043740
ram:0004373c  st.h r0,0x0[r6]
ram:00043740  LAB_ram_00043740: jmp [lp]
*/
