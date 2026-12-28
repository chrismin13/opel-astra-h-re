// FUN_ram_00068a96 @ ram:00068a96  (30 bytes)

void FUN_ram_00068a96(int param_1,short *param_2)

{
  *param_2 = *param_2 - *(short *)(param_1 + 0x10);
  param_2[1] = param_2[1] - *(short *)(param_1 + 0x12);
  return;
}


/* ---- disassembly ----
ram:00068a96  ld.h 0x0[r7],r17
ram:00068a9a  ld.h 0x10[r6],r16
ram:00068a9e  ld.h 0x2[r7],r14
ram:00068aa2  sub r16,r17
ram:00068aa4  st.h r17,0x0[r7]
ram:00068aa8  ld.h 0x12[r6],r13
ram:00068aac  sub r13,r14
ram:00068aae  st.h r14,0x2[r7]
ram:00068ab2  jmp [lp]
*/
