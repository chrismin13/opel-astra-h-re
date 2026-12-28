// FUN_ram_000b9118 @ ram:000b9118  (34 bytes)

void FUN_ram_000b9118(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 8);
  param_2[1] = *(undefined2 *)(param_1 + 10);
  param_2[2] = *(undefined2 *)(param_1 + 0xc);
  param_2[3] = *(undefined2 *)(param_1 + 0xe);
  return;
}


/* ---- disassembly ----
ram:000b9118  ld.h 0x8[r6],r15
ram:000b911c  st.h r15,0x0[r7]
ram:000b9120  ld.h 0xa[r6],r14
ram:000b9124  st.h r14,0x2[r7]
ram:000b9128  ld.h 0xc[r6],r13
ram:000b912c  st.h r13,0x4[r7]
ram:000b9130  ld.h 0xe[r6],r12
ram:000b9134  st.h r12,0x6[r7]
ram:000b9138  jmp [lp]
*/
