// CWodScreen_OnValue @ ram:0008dd68  (150 bytes)

/* Passes on to the menu */

undefined1
CWodScreen_OnValue(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined4 param_5,undefined2 param_6)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x20) + *(int *)(param_1 + 8),
                       param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008dd68  addi -0x1c,sp,sp
ram:0008dd6c  st.w lp,0x18[sp]
ram:0008dd70  st.w r26,0x14[sp]
ram:0008dd74  st.w r27,0x10[sp]
ram:0008dd78  st.w r28,0xc[sp]
ram:0008dd7c  st.w r29,0x8[sp]
ram:0008dd80  mov r6,r10
ram:0008dd82  mov r7,r11
ram:0008dd84  zxb r11
ram:0008dd86  mov r8,r29
ram:0008dd88  zxb r29
ram:0008dd8a  mov r9,r28
ram:0008dd8c  zxb r28
ram:0008dd8e  ld.w 0x1c[sp],r27
ram:0008dd92  ld.hu 0x20[sp],r26
ram:0008dd96  ld.w 0x8[r10],r17
ram:0008dd9a  cmp r0,r17
ram:0008dd9c  be 0x0008dde0
ram:0008dd9e  ld.w 0x8[r10],r16
ram:0008dda2  ld.w 0x0[r16],r16
ram:0008dda6  addi 0x20,r16,r16
ram:0008ddaa  ld.h 0x0[r16],r14
ram:0008ddae  ld.w 0x8[r10],r13
ram:0008ddb2  mov r14,r15
ram:0008ddb4  add r13,r15
ram:0008ddb6  mov r15,r6
ram:0008ddb8  mov r11,r12
ram:0008ddba  mov r12,r7
ram:0008ddbc  mov r29,r11
ram:0008ddbe  mov r11,r8
ram:0008ddc0  mov r28,r10
ram:0008ddc2  mov r10,r9
ram:0008ddc4  st.w r27,0x0[sp]
ram:0008ddc8  mov r26,r17
ram:0008ddca  st.w r17,0x4[sp]
ram:0008ddce  ld.w 0x4[r16],r16
ram:0008ddd2  mov 0x8ddda,lp
ram:0008ddd8  jmp [r16]
ram:0008ddda  mov r10,r11
ram:0008dddc  zxb r11
ram:0008ddde  br 0x0008dde2
ram:0008dde0  LAB_ram_0008dde0: mov 0x0,r11
ram:0008dde2  LAB_ram_0008dde2: mov r11,r10
ram:0008dde4  ld.w 0x18[sp],lp
ram:0008dde8  ld.w 0x8[sp],r29
ram:0008ddec  ld.w 0xc[sp],r28
ram:0008ddf0  ld.w 0x10[sp],r27
ram:0008ddf4  ld.w 0x14[sp],r26
ram:0008ddf8  addi 0x1c,sp,sp
ram:0008ddfc  jmp [lp]
*/
