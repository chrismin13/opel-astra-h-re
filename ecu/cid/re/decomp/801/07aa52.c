// CCounterInput_GetDelta @ ram:0007aa52  (240 bytes)

/* Count since the last call, scaled by the method of the class */

undefined4 CCounterInput_GetDelta(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 4) + 0x38) + param_1);
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x24))
                    (*(short *)(*(int *)(param_1 + 4) + 0x20) + param_1);
  *(undefined2 *)(param_1 + 8) = uVar2;
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x44))
                    (*(short *)(*(int *)(param_1 + 4) + 0x40) + param_1);
  if (iVar3 != 0) {
    *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_1 + 8);
  }
  if (*(ushort *)(param_1 + 8) < *(ushort *)(param_1 + 0x10)) {
    sVar1 = (sVar1 - *(short *)(param_1 + 0x10)) + *(short *)(param_1 + 8);
  }
  else {
    sVar1 = *(short *)(param_1 + 8) - *(short *)(param_1 + 0x10);
  }
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_1 + 8);
  *(short *)(param_1 + 10) = sVar1;
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x2c))
                    (*(short *)(*(int *)(param_1 + 4) + 0x28) + param_1,sVar1,0);
  return uVar4;
}


/* ---- disassembly ----
ram:0007aa52  add -0xc,sp
ram:0007aa54  st.w lp,0x8[sp]
ram:0007aa58  st.w r28,0x4[sp]
ram:0007aa5c  st.w r29,0x0[sp]
ram:0007aa60  mov r6,r29
ram:0007aa62  mov 0x0,r13
ram:0007aa64  mov 0x0,r11
ram:0007aa66  ld.w 0x4[r29],r9
ram:0007aa6a  addi 0x38,r9,r9
ram:0007aa6e  ld.h 0x0[r9],r16
ram:0007aa72  mov r16,r17
ram:0007aa74  add r29,r17
ram:0007aa76  mov r17,r6
ram:0007aa78  ld.w 0x4[r9],r15
ram:0007aa7c  mov 0x7aa84,lp
ram:0007aa82  jmp [r15]
ram:0007aa84  mov r10,r28
ram:0007aa86  ld.w 0x4[r29],r9
ram:0007aa8a  addi 0x20,r9,r9
ram:0007aa8e  ld.h 0x0[r9],r13
ram:0007aa92  mov r13,r14
ram:0007aa94  add r29,r14
ram:0007aa96  mov r14,r6
ram:0007aa98  ld.w 0x4[r9],r12
ram:0007aa9c  mov 0x7aaa4,lp
ram:0007aaa2  jmp [r12]
ram:0007aaa4  st.h r10,0x8[r29]
ram:0007aaa8  ld.w 0x4[r29],r9
ram:0007aaac  addi 0x40,r9,r9
ram:0007aab0  ld.h 0x0[r9],r10
ram:0007aab4  mov r10,r11
ram:0007aab6  add r29,r11
ram:0007aab8  mov r11,r6
ram:0007aaba  ld.w 0x4[r9],r17
ram:0007aabe  mov 0x7aac6,lp
ram:0007aac4  jmp [r17]
ram:0007aac6  cmp r0,r10
ram:0007aac8  be 0x0007aad2
ram:0007aaca  ld.hu 0x8[r29],r16
ram:0007aace  st.h r16,0x10[r29]
ram:0007aad2  LAB_ram_0007aad2: ld.hu 0x8[r29],r15
ram:0007aad6  ld.hu 0x10[r29],r14
ram:0007aada  cmp r14,r15
ram:0007aadc  bc 0x0007aaea
ram:0007aade  ld.hu 0x8[r29],r13
ram:0007aae2  ld.hu 0x10[r29],r12
ram:0007aae6  sub r12,r13
ram:0007aae8  br 0x0007aaf8
ram:0007aaea  LAB_ram_0007aaea: mov r28,r13
ram:0007aaec  ld.hu 0x10[r29],r11
ram:0007aaf0  sub r11,r13
ram:0007aaf2  ld.hu 0x8[r29],r10
ram:0007aaf6  add r10,r13
ram:0007aaf8  LAB_ram_0007aaf8: ld.hu 0x8[r29],r17
ram:0007aafc  st.h r17,0x10[r29]
ram:0007ab00  mov r13,r16
ram:0007ab02  zxh r16
ram:0007ab04  st.h r16,0xa[r29]
ram:0007ab08  ld.w 0x4[r29],r9
ram:0007ab0c  addi 0x28,r9,r9
ram:0007ab10  ld.h 0x0[r9],r14
ram:0007ab14  mov r14,r15
ram:0007ab16  add r29,r15
ram:0007ab18  mov r15,r6
ram:0007ab1a  zxh r13
ram:0007ab1c  mov r13,r12
ram:0007ab1e  mov r12,r7
ram:0007ab20  mov 0x0,r8
ram:0007ab22  ld.w 0x4[r9],r11
ram:0007ab26  mov 0x7ab2e,lp
ram:0007ab2c  jmp [r11]
ram:0007ab2e  mov r10,r11
ram:0007ab30  mov r11,r10
ram:0007ab32  ld.w 0x8[sp],lp
ram:0007ab36  ld.w 0x0[sp],r29
ram:0007ab3a  ld.w 0x4[sp],r28
ram:0007ab3e  add 0xc,sp
ram:0007ab40  jmp [lp]
*/
