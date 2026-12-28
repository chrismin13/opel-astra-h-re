// ListCache_CountUp @ ram:00051bbc  (82 bytes)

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
ram:00051bbc  mov -0x1,r13
ram:00051bbe  mov 0x0,r12
ram:00051bc0  LAB_ram_00051bc0: mov r12,r10
ram:00051bc2  shl 0x3,r10
ram:00051bc4  mov r10,r16
ram:00051bc6  add r6,r16
ram:00051bc8  ld.w 0x0[r16],r15
ram:00051bcc  add r6,r10
ram:00051bce  cmp r7,r15
ram:00051bd0  bne 0x00051bde
ram:00051bd2  ld.hu 0x4[r10],r13
ram:00051bd6  add 0x1,r13
ram:00051bd8  st.h r13,0x4[r10]
ram:00051bdc  br 0x00051c0c
ram:00051bde  LAB_ram_00051bde: ld.w 0x0[r10],r11
ram:00051be2  cmp r0,r11
ram:00051be4  bne 0x00051bea
ram:00051be6  mov r12,r13
ram:00051be8  sxh r13
ram:00051bea  LAB_ram_00051bea: add 0x1,r12
ram:00051bec  zxh r12
ram:00051bee  addi -0x18,r12,r0
ram:00051bf2  bnc 0x00051bc0
ram:00051bf4  cmp -0x1,r13
ram:00051bf6  be 0x00051c0c
ram:00051bf8  mov r13,r10
ram:00051bfa  shl 0x3,r10
ram:00051bfc  mov r10,r15
ram:00051bfe  add r6,r15
ram:00051c00  st.w r7,0x0[r15]
ram:00051c04  add r6,r10
ram:00051c06  mov 0x1,r13
ram:00051c08  st.h r13,0x4[r10]
ram:00051c0c  LAB_ram_00051c0c: jmp [lp]
*/
