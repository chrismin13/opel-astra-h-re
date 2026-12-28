// FUN_ram_00053f6a @ ram:00053f6a  (82 bytes)

void FUN_ram_00053f6a(int param_1,int param_2)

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
ram:00053f6a  mov -0x1,r13
ram:00053f6c  mov 0x0,r12
ram:00053f6e  LAB_ram_00053f6e: mov r12,r10
ram:00053f70  shl 0x3,r10
ram:00053f72  mov r10,r16
ram:00053f74  add r6,r16
ram:00053f76  ld.w 0x0[r16],r15
ram:00053f7a  add r6,r10
ram:00053f7c  cmp r7,r15
ram:00053f7e  bne 0x00053f8c
ram:00053f80  ld.hu 0x4[r10],r13
ram:00053f84  add 0x1,r13
ram:00053f86  st.h r13,0x4[r10]
ram:00053f8a  br 0x00053fba
ram:00053f8c  LAB_ram_00053f8c: ld.w 0x0[r10],r11
ram:00053f90  cmp r0,r11
ram:00053f92  bne 0x00053f98
ram:00053f94  mov r12,r13
ram:00053f96  sxh r13
ram:00053f98  LAB_ram_00053f98: add 0x1,r12
ram:00053f9a  zxh r12
ram:00053f9c  addi -0x18,r12,r0
ram:00053fa0  bnc 0x00053f6e
ram:00053fa2  cmp -0x1,r13
ram:00053fa4  be 0x00053fba
ram:00053fa6  mov r13,r10
ram:00053fa8  shl 0x3,r10
ram:00053faa  mov r10,r15
ram:00053fac  add r6,r15
ram:00053fae  st.w r7,0x0[r15]
ram:00053fb2  add r6,r10
ram:00053fb4  mov 0x1,r13
ram:00053fb6  st.h r13,0x4[r10]
ram:00053fba  LAB_ram_00053fba: jmp [lp]
*/
