// FUN_ram_00038654 @ ram:00038654  (50 bytes)

void FUN_ram_00038654(undefined4 param_1,int *param_2)

{
  if (*param_2 != 0) {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  if (param_2[1] != 0) {
    *(int *)param_2[1] = *param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  return;
}


/* ---- disassembly ----
ram:00038654  ld.w 0x0[r7],r17
ram:00038658  cmp r0,r17
ram:0003865a  be 0x00038668
ram:0003865c  ld.w 0x0[r7],r16
ram:00038660  ld.w 0x4[r7],r15
ram:00038664  st.w r15,0x4[r16]
ram:00038668  LAB_ram_00038668: ld.w 0x4[r7],r14
ram:0003866c  cmp r0,r14
ram:0003866e  be 0x0003867c
ram:00038670  ld.w 0x4[r7],r13
ram:00038674  ld.w 0x0[r7],r12
ram:00038678  st.w r12,0x0[r13]
ram:0003867c  LAB_ram_0003867c: st.w r0,0x0[r7]
ram:00038680  st.w r0,0x4[r7]
ram:00038684  jmp [lp]
*/
