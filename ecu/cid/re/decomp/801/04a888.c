// CCtrl_OnShow @ ram:0004a888  (64 bytes)

undefined4 CCtrl_OnShow(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  }
  CWnd_Invalidate(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004a888  add -0x8,sp
ram:0004a88a  st.w lp,0x4[sp]
ram:0004a88e  st.w r29,0x0[sp]
ram:0004a892  mov r6,r29
ram:0004a894  ld.bu 0xc[r29],r17
ram:0004a898  cmp r0,r17
ram:0004a89a  bne 0x0004a8b4
ram:0004a89c  ld.w 0x2c[r29],r10
ram:0004a8a0  ld.h 0x10[r10],r15
ram:0004a8a4  ld.w 0x14[r10],r14
ram:0004a8a8  mov 0x4a8b4,lp
ram:0004a8ae  mov r15,r6
ram:0004a8b0  add r29,r6
ram:0004a8b2  jmp [r14]
ram:0004a8b4  LAB_ram_0004a8b4: mov r29,r6
ram:0004a8b6  jarl 0x00066f8a,lp
ram:0004a8ba  ld.w 0x4[sp],lp
ram:0004a8be  ld.w 0x0[sp],r29
ram:0004a8c2  mov 0x1,r10
ram:0004a8c4  add 0x8,sp
ram:0004a8c6  jmp [lp]
*/
