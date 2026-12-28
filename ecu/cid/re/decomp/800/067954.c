// CWnd_Hide @ ram:00067954  (64 bytes)

void CWnd_Hide(int param_1)

{
  short sVar1;
  code *pcVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    CWnd_Invalidate();
    sVar1 = *(short *)(*(int *)(param_1 + 0x2c) + 0x90);
    pcVar2 = *(code **)(*(int *)(param_1 + 0x2c) + 0x94);
    *(undefined1 *)(param_1 + 0xc) = 0;
    (*pcVar2)(sVar1 + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00067954  add -0x8,sp
ram:00067956  st.w lp,0x4[sp]
ram:0006795a  st.w r29,0x0[sp]
ram:0006795e  mov r6,r29
ram:00067960  ld.bu 0xc[r29],r17
ram:00067964  cmp r0,r17
ram:00067966  be 0x00067988
ram:00067968  jarl 0x00066e68,lp
ram:0006796c  ld.w 0x2c[r29],r10
ram:00067970  ld.h 0x90[r10],r15
ram:00067974  ld.w 0x94[r10],r14
ram:00067978  st.b r0,0xc[r29]
ram:0006797c  mov 0x67988,lp
ram:00067982  mov r15,r6
ram:00067984  add r29,r6
ram:00067986  jmp [r14]
ram:00067988  LAB_ram_00067988: ld.w 0x0[sp],r29
ram:0006798c  ld.w 0x4[sp],lp
ram:00067990  add 0x8,sp
ram:00067992  jmp [lp]
*/
