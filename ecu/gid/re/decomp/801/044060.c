// FUN_ram_00044060 @ ram:00044060  (36 bytes)

void FUN_ram_00044060(short *param_1)

{
  *param_1 = (short)(((int)*param_1 + 4000U) / 10);
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00044060  ld.h 0x0[r6],r17
ram:00044064  addi 0xfa0,r17,r16
ram:00044068  mov 0xa,r14
ram:0004406a  mov r16,r15
ram:0004406c  divh r14,r15
ram:0004406e  mov r15,r13
ram:00044070  sxh r13
ram:00044072  st.h r13,0x0[r6]
ram:00044076  ld.h 0x0[r6],r12
ram:0004407a  cmp r0,r12
ram:0004407c  bge 0x00044082
ram:0004407e  st.h r0,0x0[r6]
ram:00044082  LAB_ram_00044082: jmp [lp]
*/
