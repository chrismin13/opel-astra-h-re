// FUN_ram_0008ff8c @ ram:0008ff8c  (150 bytes)

undefined1
FUN_ram_0008ff8c(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                undefined4 param_5,undefined2 param_6)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x28) + *(int *)(param_1 + 8),
                       param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008ff8c  addi -0x1c,sp,sp
ram:0008ff90  st.w lp,0x18[sp]
ram:0008ff94  st.w r26,0x14[sp]
ram:0008ff98  st.w r27,0x10[sp]
ram:0008ff9c  st.w r28,0xc[sp]
ram:0008ffa0  st.w r29,0x8[sp]
ram:0008ffa4  mov r6,r10
ram:0008ffa6  mov r7,r11
ram:0008ffa8  zxb r11
ram:0008ffaa  mov r8,r29
ram:0008ffac  zxb r29
ram:0008ffae  mov r9,r28
ram:0008ffb0  zxb r28
ram:0008ffb2  ld.w 0x1c[sp],r27
ram:0008ffb6  ld.hu 0x20[sp],r26
ram:0008ffba  ld.w 0x8[r10],r17
ram:0008ffbe  cmp r0,r17
ram:0008ffc0  be 0x00090004
ram:0008ffc2  ld.w 0x8[r10],r16
ram:0008ffc6  ld.w 0x0[r16],r16
ram:0008ffca  addi 0x28,r16,r16
ram:0008ffce  ld.h 0x0[r16],r14
ram:0008ffd2  ld.w 0x8[r10],r13
ram:0008ffd6  mov r14,r15
ram:0008ffd8  add r13,r15
ram:0008ffda  mov r15,r6
ram:0008ffdc  mov r11,r12
ram:0008ffde  mov r12,r7
ram:0008ffe0  mov r29,r11
ram:0008ffe2  mov r11,r8
ram:0008ffe4  mov r28,r10
ram:0008ffe6  mov r10,r9
ram:0008ffe8  st.w r27,0x0[sp]
ram:0008ffec  mov r26,r17
ram:0008ffee  st.w r17,0x4[sp]
ram:0008fff2  ld.w 0x4[r16],r16
ram:0008fff6  mov 0x8fffe,lp
ram:0008fffc  jmp [r16]
ram:0008fffe  mov r10,r11
ram:00090000  zxb r11
ram:00090002  br 0x00090006
ram:00090004  LAB_ram_00090004: mov 0x0,r11
ram:00090006  LAB_ram_00090006: mov r11,r10
ram:00090008  ld.w 0x18[sp],lp
ram:0009000c  ld.w 0x8[sp],r29
ram:00090010  ld.w 0xc[sp],r28
ram:00090014  ld.w 0x10[sp],r27
ram:00090018  ld.w 0x14[sp],r26
ram:0009001c  addi 0x1c,sp,sp
ram:00090020  jmp [lp]
*/
