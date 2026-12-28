// adc_skip_filter @ ram:000235ca  (28 bytes)

/* Next result is taken without filter */

void adc_skip_filter(int param_1,char param_2)

{
  (&DAT_ram_01083cfc)[param_1] = param_2 + '\x01';
  return;
}


/* ---- disassembly ----
ram:000235ca  zxb r7
ram:000235cc  mov 0x1083cfc,r16
ram:000235d2  mov r6,r17
ram:000235d4  add r16,r17
ram:000235d6  mov r7,r15
ram:000235d8  addi 0x1,r15,r14
ram:000235dc  mov r14,r13
ram:000235de  zxb r13
ram:000235e0  st.b r13,0x0[r17]
ram:000235e4  jmp [lp]
*/
