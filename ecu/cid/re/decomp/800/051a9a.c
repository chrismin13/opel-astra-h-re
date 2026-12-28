// ListCache_CountUp @ ram:00051a9a  (82 bytes)

void ListCache_CountUp(int param_1,int param_2)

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
ram:00051a9a  mov -0x1,r13
ram:00051a9c  mov 0x0,r12
ram:00051a9e  LAB_ram_00051a9e: mov r12,r10
ram:00051aa0  shl 0x3,r10
ram:00051aa2  mov r10,r16
ram:00051aa4  add r6,r16
ram:00051aa6  ld.w 0x0[r16],r15
ram:00051aaa  add r6,r10
ram:00051aac  cmp r7,r15
ram:00051aae  bne 0x00051abc
ram:00051ab0  ld.hu 0x4[r10],r13
ram:00051ab4  add 0x1,r13
ram:00051ab6  st.h r13,0x4[r10]
ram:00051aba  br 0x00051aea
ram:00051abc  LAB_ram_00051abc: ld.w 0x0[r10],r11
ram:00051ac0  cmp r0,r11
ram:00051ac2  bne 0x00051ac8
ram:00051ac4  mov r12,r13
ram:00051ac6  sxh r13
ram:00051ac8  LAB_ram_00051ac8: add 0x1,r12
ram:00051aca  zxh r12
ram:00051acc  addi -0x18,r12,r0
ram:00051ad0  bnc 0x00051a9e
ram:00051ad2  cmp -0x1,r13
ram:00051ad4  be 0x00051aea
ram:00051ad6  mov r13,r10
ram:00051ad8  shl 0x3,r10
ram:00051ada  mov r10,r15
ram:00051adc  add r6,r15
ram:00051ade  st.w r7,0x0[r15]
ram:00051ae2  add r6,r10
ram:00051ae4  mov 0x1,r13
ram:00051ae6  st.h r13,0x4[r10]
ram:00051aea  LAB_ram_00051aea: jmp [lp]
*/
