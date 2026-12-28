// FUN_ram_000b9cdc @ ram:000b9cdc  (38 bytes)

void FUN_ram_000b9cdc(short *param_1,undefined2 *param_2)

{
  param_2[1] = 0;
  *param_2 = 0;
  param_2[2] = param_1[2] - *param_1;
  param_2[3] = param_1[3] - param_1[1];
  return;
}


/* ---- disassembly ----
ram:000b9cdc  st.h r0,0x2[r7]
ram:000b9ce0  st.h r0,0x0[r7]
ram:000b9ce4  ld.h 0x0[r6],r16
ram:000b9ce8  ld.h 0x4[r6],r17
ram:000b9cec  sub r16,r17
ram:000b9cee  st.h r17,0x4[r7]
ram:000b9cf2  ld.h 0x2[r6],r13
ram:000b9cf6  ld.h 0x6[r6],r14
ram:000b9cfa  sub r13,r14
ram:000b9cfc  st.h r14,0x6[r7]
ram:000b9d00  jmp [lp]
*/
