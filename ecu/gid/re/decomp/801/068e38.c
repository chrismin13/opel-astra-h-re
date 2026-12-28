// FUN_ram_00068e38 @ ram:00068e38  (30 bytes)

void FUN_ram_00068e38(int param_1,short *param_2)

{
  *param_2 = *(short *)(param_1 + 0x10) + *param_2;
  param_2[1] = *(short *)(param_1 + 0x12) + param_2[1];
  return;
}


/* ---- disassembly ----
ram:00068e38  ld.h 0x0[r7],r17
ram:00068e3c  ld.h 0x10[r6],r16
ram:00068e40  ld.h 0x2[r7],r14
ram:00068e44  add r17,r16
ram:00068e46  st.h r16,0x0[r7]
ram:00068e4a  ld.h 0x12[r6],r13
ram:00068e4e  add r14,r13
ram:00068e50  st.h r13,0x2[r7]
ram:00068e54  jmp [lp]
*/
