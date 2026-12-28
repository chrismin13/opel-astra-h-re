// FUN_ram_0009f626 @ ram:0009f626  (26 bytes)

void FUN_ram_0009f626(short param_1)

{
  (&DAT_ram_010413e8)[param_1 * 0xc] = 1;
  return;
}


/* ---- disassembly ----
ram:0009f626  mov r6,r17
ram:0009f628  sxh r17
ram:0009f62a  mulhi 0xc,r17,r16
ram:0009f62e  mov 0x10413e8,r14
ram:0009f634  mov r16,r15
ram:0009f636  add r14,r15
ram:0009f638  mov 0x1,r13
ram:0009f63a  st.b r13,0x0[r15]
ram:0009f63e  jmp [lp]
*/
