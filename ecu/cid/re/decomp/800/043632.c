// temp_to_dpid @ ram:00043632  (36 bytes)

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
ram:00043632  ld.h 0x0[r6],r17
ram:00043636  addi 0xfa0,r17,r16
ram:0004363a  mov 0xa,r14
ram:0004363c  mov r16,r15
ram:0004363e  divh r14,r15
ram:00043640  mov r15,r13
ram:00043642  sxh r13
ram:00043644  st.h r13,0x0[r6]
ram:00043648  ld.h 0x0[r6],r12
ram:0004364c  cmp r0,r12
ram:0004364e  bge 0x00043654
ram:00043650  st.h r0,0x0[r6]
ram:00043654  LAB_ram_00043654: jmp [lp]
*/
