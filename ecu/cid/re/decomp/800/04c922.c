// CCtrlPanel_Focus @ ram:0004c922  (74 bytes)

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
ram:0004c922  add -0x4,sp
ram:0004c924  st.w lp,0x0[sp]
ram:0004c928  mov r6,r11
ram:0004c92a  ld.bu 0xd[r11],r17
ram:0004c92e  cmp r0,r17
ram:0004c930  be 0x0004c94c
ram:0004c932  ld.w 0x2c[r11],r10
ram:0004c936  ld.h 0x78[r10],r15
ram:0004c93a  ld.w 0x7c[r10],r14
ram:0004c93e  mov 0x4c94a,lp
ram:0004c944  mov r15,r6
ram:0004c946  add r11,r6
ram:0004c948  jmp [r14]
ram:0004c94a  br 0x0004c964
ram:0004c94c  LAB_ram_0004c94c: ld.w 0x2c[r11],r10
ram:0004c950  ld.h 0x30[r10],r12
ram:0004c954  mov r12,r6
ram:0004c956  add r11,r6
ram:0004c958  ld.w 0x34[r10],r11
ram:0004c95c  mov 0x4c964,lp
ram:0004c962  jmp [r11]
ram:0004c964  LAB_ram_0004c964: ld.w 0x0[sp],lp
ram:0004c968  add 0x4,sp
ram:0004c96a  jmp [lp]
*/
