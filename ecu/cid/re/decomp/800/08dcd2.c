// CWodScreen_OnLongPress @ ram:0008dcd2  (150 bytes)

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
ram:0008dcd2  addi -0x1c,sp,sp
ram:0008dcd6  st.w lp,0x18[sp]
ram:0008dcda  st.w r26,0x14[sp]
ram:0008dcde  st.w r27,0x10[sp]
ram:0008dce2  st.w r28,0xc[sp]
ram:0008dce6  st.w r29,0x8[sp]
ram:0008dcea  mov r6,r10
ram:0008dcec  mov r7,r11
ram:0008dcee  zxb r11
ram:0008dcf0  mov r8,r29
ram:0008dcf2  zxb r29
ram:0008dcf4  mov r9,r28
ram:0008dcf6  zxb r28
ram:0008dcf8  ld.w 0x1c[sp],r27
ram:0008dcfc  ld.hu 0x20[sp],r26
ram:0008dd00  ld.w 0x8[r10],r17
ram:0008dd04  cmp r0,r17
ram:0008dd06  be 0x0008dd4a
ram:0008dd08  ld.w 0x8[r10],r16
ram:0008dd0c  ld.w 0x0[r16],r16
ram:0008dd10  addi 0x28,r16,r16
ram:0008dd14  ld.h 0x0[r16],r14
ram:0008dd18  ld.w 0x8[r10],r13
ram:0008dd1c  mov r14,r15
ram:0008dd1e  add r13,r15
ram:0008dd20  mov r15,r6
ram:0008dd22  mov r11,r12
ram:0008dd24  mov r12,r7
ram:0008dd26  mov r29,r11
ram:0008dd28  mov r11,r8
ram:0008dd2a  mov r28,r10
ram:0008dd2c  mov r10,r9
ram:0008dd2e  st.w r27,0x0[sp]
ram:0008dd32  mov r26,r17
ram:0008dd34  st.w r17,0x4[sp]
ram:0008dd38  ld.w 0x4[r16],r16
ram:0008dd3c  mov 0x8dd44,lp
ram:0008dd42  jmp [r16]
ram:0008dd44  mov r10,r11
ram:0008dd46  zxb r11
ram:0008dd48  br 0x0008dd4c
ram:0008dd4a  LAB_ram_0008dd4a: mov 0x0,r11
ram:0008dd4c  LAB_ram_0008dd4c: mov r11,r10
ram:0008dd4e  ld.w 0x18[sp],lp
ram:0008dd52  ld.w 0x8[sp],r29
ram:0008dd56  ld.w 0xc[sp],r28
ram:0008dd5a  ld.w 0x10[sp],r27
ram:0008dd5e  ld.w 0x14[sp],r26
ram:0008dd62  addi 0x1c,sp,sp
ram:0008dd66  jmp [lp]
*/
