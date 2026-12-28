// FUN_ram_00068dfe @ ram:00068dfe  (30 bytes)

void FUN_ram_00068dfe(int param_1,short *param_2)

{
  *param_2 = *(short *)(param_1 + 0x10) + *param_2;
  param_2[1] = *(short *)(param_1 + 0x12) + param_2[1];
  return;
}


/* ---- disassembly ----
ram:00068dfe  ld.h 0x0[r7],r17
ram:00068e02  ld.h 0x10[r6],r16
ram:00068e06  ld.h 0x2[r7],r14
ram:00068e0a  add r17,r16
ram:00068e0c  st.h r16,0x0[r7]
ram:00068e10  ld.h 0x12[r6],r13
ram:00068e14  add r14,r13
ram:00068e16  st.h r13,0x2[r7]
ram:00068e1a  jmp [lp]
*/
