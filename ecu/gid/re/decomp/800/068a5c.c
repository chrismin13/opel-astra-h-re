// FUN_ram_00068a5c @ ram:00068a5c  (30 bytes)

void FUN_ram_00068a5c(int param_1,short *param_2)

{
  *param_2 = *param_2 - *(short *)(param_1 + 0x10);
  param_2[1] = param_2[1] - *(short *)(param_1 + 0x12);
  return;
}


/* ---- disassembly ----
ram:00068a5c  ld.h 0x0[r7],r17
ram:00068a60  ld.h 0x10[r6],r16
ram:00068a64  ld.h 0x2[r7],r14
ram:00068a68  sub r16,r17
ram:00068a6a  st.h r17,0x0[r7]
ram:00068a6e  ld.h 0x12[r6],r13
ram:00068a72  sub r13,r14
ram:00068a74  st.h r14,0x2[r7]
ram:00068a78  jmp [lp]
*/
