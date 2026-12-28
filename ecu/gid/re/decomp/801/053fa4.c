// FUN_ram_00053fa4 @ ram:00053fa4  (82 bytes)

void FUN_ram_00053fa4(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = -1;
  uVar2 = 0;
  do {
    piVar1 = (int *)(uVar2 * 8 + param_1);
    if (*(int *)(uVar2 * 8 + param_1) == param_2) {
      *(short *)(piVar1 + 1) = (short)piVar1[1] + 1;
      return;
    }
    if (*piVar1 == 0) {
      iVar3 = (int)(short)uVar2;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x18);
  if (iVar3 != -1) {
    *(int *)(iVar3 * 8 + param_1) = param_2;
    *(undefined2 *)(iVar3 * 8 + param_1 + 4) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00053fa4  mov -0x1,r13
ram:00053fa6  mov 0x0,r12
ram:00053fa8  LAB_ram_00053fa8: mov r12,r10
ram:00053faa  shl 0x3,r10
ram:00053fac  mov r10,r16
ram:00053fae  add r6,r16
ram:00053fb0  ld.w 0x0[r16],r15
ram:00053fb4  add r6,r10
ram:00053fb6  cmp r7,r15
ram:00053fb8  bne 0x00053fc6
ram:00053fba  ld.hu 0x4[r10],r13
ram:00053fbe  add 0x1,r13
ram:00053fc0  st.h r13,0x4[r10]
ram:00053fc4  br 0x00053ff4
ram:00053fc6  LAB_ram_00053fc6: ld.w 0x0[r10],r11
ram:00053fca  cmp r0,r11
ram:00053fcc  bne 0x00053fd2
ram:00053fce  mov r12,r13
ram:00053fd0  sxh r13
ram:00053fd2  LAB_ram_00053fd2: add 0x1,r12
ram:00053fd4  zxh r12
ram:00053fd6  addi -0x18,r12,r0
ram:00053fda  bnc 0x00053fa8
ram:00053fdc  cmp -0x1,r13
ram:00053fde  be 0x00053ff4
ram:00053fe0  mov r13,r10
ram:00053fe2  shl 0x3,r10
ram:00053fe4  mov r10,r15
ram:00053fe6  add r6,r15
ram:00053fe8  st.w r7,0x0[r15]
ram:00053fec  add r6,r10
ram:00053fee  mov 0x1,r13
ram:00053ff0  st.h r13,0x4[r10]
ram:00053ff4  LAB_ram_00053ff4: jmp [lp]
*/
