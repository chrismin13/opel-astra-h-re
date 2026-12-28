// FUN_ram_000b8e1c @ ram:000b8e1c  (38 bytes)

void FUN_ram_000b8e1c(short *param_1,undefined2 *param_2)

{
  param_2[1] = 0;
  *param_2 = 0;
  param_2[2] = param_1[2] - *param_1;
  param_2[3] = param_1[3] - param_1[1];
  return;
}


/* ---- disassembly ----
ram:000b8e1c  st.h r0,0x2[r7]
ram:000b8e20  st.h r0,0x0[r7]
ram:000b8e24  ld.h 0x0[r6],r16
ram:000b8e28  ld.h 0x4[r6],r17
ram:000b8e2c  sub r16,r17
ram:000b8e2e  st.h r17,0x4[r7]
ram:000b8e32  ld.h 0x2[r6],r13
ram:000b8e36  ld.h 0x6[r6],r14
ram:000b8e3a  sub r13,r14
ram:000b8e3c  st.h r14,0x6[r7]
ram:000b8e40  jmp [lp]
*/
