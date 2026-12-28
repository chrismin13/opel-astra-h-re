// CWnd_Hide @ ram:00067a76  (64 bytes)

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
ram:00067a76  add -0x8,sp
ram:00067a78  st.w lp,0x4[sp]
ram:00067a7c  st.w r29,0x0[sp]
ram:00067a80  mov r6,r29
ram:00067a82  ld.bu 0xc[r29],r17
ram:00067a86  cmp r0,r17
ram:00067a88  be 0x00067aaa
ram:00067a8a  jarl 0x00066f8a,lp
ram:00067a8e  ld.w 0x2c[r29],r10
ram:00067a92  ld.h 0x90[r10],r15
ram:00067a96  ld.w 0x94[r10],r14
ram:00067a9a  st.b r0,0xc[r29]
ram:00067a9e  mov 0x67aaa,lp
ram:00067aa4  mov r15,r6
ram:00067aa6  add r29,r6
ram:00067aa8  jmp [r14]
ram:00067aaa  LAB_ram_00067aaa: ld.w 0x0[sp],r29
ram:00067aae  ld.w 0x4[sp],lp
ram:00067ab2  add 0x8,sp
ram:00067ab4  jmp [lp]
*/
