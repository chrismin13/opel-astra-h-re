// CWodScreen_OnLongPress @ ram:0008e780  (150 bytes)

/* Passes method 5 on to the menu; inferred: read in the code, not tried in the emulator */

undefined1
CWodScreen_OnLongPress
          (int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,undefined4 param_5,
          undefined2 param_6)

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
ram:0008e780  addi -0x1c,sp,sp
ram:0008e784  st.w lp,0x18[sp]
ram:0008e788  st.w r26,0x14[sp]
ram:0008e78c  st.w r27,0x10[sp]
ram:0008e790  st.w r28,0xc[sp]
ram:0008e794  st.w r29,0x8[sp]
ram:0008e798  mov r6,r10
ram:0008e79a  mov r7,r11
ram:0008e79c  zxb r11
ram:0008e79e  mov r8,r29
ram:0008e7a0  zxb r29
ram:0008e7a2  mov r9,r28
ram:0008e7a4  zxb r28
ram:0008e7a6  ld.w 0x1c[sp],r27
ram:0008e7aa  ld.hu 0x20[sp],r26
ram:0008e7ae  ld.w 0x8[r10],r17
ram:0008e7b2  cmp r0,r17
ram:0008e7b4  be 0x0008e7f8
ram:0008e7b6  ld.w 0x8[r10],r16
ram:0008e7ba  ld.w 0x0[r16],r16
ram:0008e7be  addi 0x28,r16,r16
ram:0008e7c2  ld.h 0x0[r16],r14
ram:0008e7c6  ld.w 0x8[r10],r13
ram:0008e7ca  mov r14,r15
ram:0008e7cc  add r13,r15
ram:0008e7ce  mov r15,r6
ram:0008e7d0  mov r11,r12
ram:0008e7d2  mov r12,r7
ram:0008e7d4  mov r29,r11
ram:0008e7d6  mov r11,r8
ram:0008e7d8  mov r28,r10
ram:0008e7da  mov r10,r9
ram:0008e7dc  st.w r27,0x0[sp]
ram:0008e7e0  mov r26,r17
ram:0008e7e2  st.w r17,0x4[sp]
ram:0008e7e6  ld.w 0x4[r16],r16
ram:0008e7ea  mov 0x8e7f2,lp
ram:0008e7f0  jmp [r16]
ram:0008e7f2  mov r10,r11
ram:0008e7f4  zxb r11
ram:0008e7f6  br 0x0008e7fa
ram:0008e7f8  LAB_ram_0008e7f8: mov 0x0,r11
ram:0008e7fa  LAB_ram_0008e7fa: mov r11,r10
ram:0008e7fc  ld.w 0x18[sp],lp
ram:0008e800  ld.w 0x8[sp],r29
ram:0008e804  ld.w 0xc[sp],r28
ram:0008e808  ld.w 0x10[sp],r27
ram:0008e80c  ld.w 0x14[sp],r26
ram:0008e810  addi 0x1c,sp,sp
ram:0008e814  jmp [lp]
*/
