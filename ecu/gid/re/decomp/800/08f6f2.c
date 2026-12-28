// FUN_ram_0008f6f2 @ ram:0008f6f2  (130 bytes)

undefined1
FUN_ram_0008f6f2(int param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,
                undefined2 param_5)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x34))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x30) + *(int *)(param_1 + 8),
                       param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008f6f2  addi -0x14,sp,sp
ram:0008f6f6  st.w lp,0x10[sp]
ram:0008f6fa  st.w r27,0xc[sp]
ram:0008f6fe  st.w r28,0x8[sp]
ram:0008f702  st.w r29,0x4[sp]
ram:0008f706  mov r6,r10
ram:0008f708  mov r7,r11
ram:0008f70a  zxh r11
ram:0008f70c  mov r8,r29
ram:0008f70e  zxb r29
ram:0008f710  mov r9,r28
ram:0008f712  ld.hu 0x14[sp],r27
ram:0008f716  ld.w 0x8[r10],r17
ram:0008f71a  cmp r0,r17
ram:0008f71c  be 0x0008f75a
ram:0008f71e  ld.w 0x8[r10],r16
ram:0008f722  ld.w 0x0[r16],r16
ram:0008f726  addi 0x30,r16,r16
ram:0008f72a  ld.h 0x0[r16],r14
ram:0008f72e  ld.w 0x8[r10],r13
ram:0008f732  mov r14,r15
ram:0008f734  add r13,r15
ram:0008f736  mov r15,r6
ram:0008f738  mov r11,r12
ram:0008f73a  mov r12,r7
ram:0008f73c  mov r29,r11
ram:0008f73e  mov r11,r8
ram:0008f740  mov r28,r9
ram:0008f742  mov r27,r10
ram:0008f744  st.w r10,0x0[sp]
ram:0008f748  ld.w 0x4[r16],r17
ram:0008f74c  mov 0x8f754,lp
ram:0008f752  jmp [r17]
ram:0008f754  mov r10,r11
ram:0008f756  zxb r11
ram:0008f758  br 0x0008f75c
ram:0008f75a  LAB_ram_0008f75a: mov 0x0,r11
ram:0008f75c  LAB_ram_0008f75c: mov r11,r10
ram:0008f75e  ld.w 0x10[sp],lp
ram:0008f762  ld.w 0x4[sp],r29
ram:0008f766  ld.w 0x8[sp],r28
ram:0008f76a  ld.w 0xc[sp],r27
ram:0008f76e  addi 0x14,sp,sp
ram:0008f772  jmp [lp]
*/
