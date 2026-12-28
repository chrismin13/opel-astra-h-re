// FUN_ram_000441b0 @ ram:000441b0  (36 bytes)

void FUN_ram_000441b0(short *param_1)

{
  *param_1 = (short)(((int)*param_1 + 4000U) / 10);
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000441b0  ld.h 0x0[r6],r17
ram:000441b4  addi 0xfa0,r17,r16
ram:000441b8  mov 0xa,r14
ram:000441ba  mov r16,r15
ram:000441bc  divh r14,r15
ram:000441be  mov r15,r13
ram:000441c0  sxh r13
ram:000441c2  st.h r13,0x0[r6]
ram:000441c6  ld.h 0x0[r6],r12
ram:000441ca  cmp r0,r12
ram:000441cc  bge 0x000441d2
ram:000441ce  st.h r0,0x0[r6]
ram:000441d2  LAB_ram_000441d2: jmp [lp]
*/
