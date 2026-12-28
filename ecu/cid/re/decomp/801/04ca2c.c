// CCtrlPanel_Focus @ ram:0004ca2c  (74 bytes)

void CCtrlPanel_Focus(int param_1)

{
  if (*(char *)(param_1 + 0xd) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x34))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x30) + param_1);
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004ca2c  add -0x4,sp
ram:0004ca2e  st.w lp,0x0[sp]
ram:0004ca32  mov r6,r11
ram:0004ca34  ld.bu 0xd[r11],r17
ram:0004ca38  cmp r0,r17
ram:0004ca3a  be 0x0004ca56
ram:0004ca3c  ld.w 0x2c[r11],r10
ram:0004ca40  ld.h 0x78[r10],r15
ram:0004ca44  ld.w 0x7c[r10],r14
ram:0004ca48  mov 0x4ca54,lp
ram:0004ca4e  mov r15,r6
ram:0004ca50  add r11,r6
ram:0004ca52  jmp [r14]
ram:0004ca54  br 0x0004ca6e
ram:0004ca56  LAB_ram_0004ca56: ld.w 0x2c[r11],r10
ram:0004ca5a  ld.h 0x30[r10],r12
ram:0004ca5e  mov r12,r6
ram:0004ca60  add r11,r6
ram:0004ca62  ld.w 0x34[r10],r11
ram:0004ca66  mov 0x4ca6e,lp
ram:0004ca6c  jmp [r11]
ram:0004ca6e  LAB_ram_0004ca6e: ld.w 0x0[sp],lp
ram:0004ca72  add 0x4,sp
ram:0004ca74  jmp [lp]
*/
