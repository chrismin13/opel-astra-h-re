// CWodScreen_OnCursor @ ram:0008de80  (86 bytes)

/* Passes on to the menu */

undefined1 CWodScreen_OnCursor(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x3c))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x38) + *(int *)(param_1 + 8),
                       param_2,param_3);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008de80  add -0x4,sp
ram:0008de82  st.w lp,0x0[sp]
ram:0008de86  mov r6,r11
ram:0008de88  mov r7,r12
ram:0008de8a  zxb r12
ram:0008de8c  mov r8,r9
ram:0008de8e  zxb r9
ram:0008de90  ld.w 0x8[r11],r17
ram:0008de94  cmp r0,r17
ram:0008de96  be 0x0008deca
ram:0008de98  ld.w 0x8[r11],r16
ram:0008de9c  ld.w 0x0[r16],r10
ram:0008dea0  addi 0x38,r10,r10
ram:0008dea4  ld.h 0x0[r10],r14
ram:0008dea8  ld.w 0x8[r11],r13
ram:0008deac  mov r14,r15
ram:0008deae  add r13,r15
ram:0008deb0  mov r15,r6
ram:0008deb2  mov r12,r7
ram:0008deb4  mov r9,r11
ram:0008deb6  mov r11,r8
ram:0008deb8  ld.w 0x4[r10],r10
ram:0008debc  mov 0x8dec4,lp
ram:0008dec2  jmp [r10]
ram:0008dec4  mov r10,r11
ram:0008dec6  zxb r11
ram:0008dec8  br 0x0008decc
ram:0008deca  LAB_ram_0008deca: mov 0x0,r11
ram:0008decc  LAB_ram_0008decc: mov r11,r10
ram:0008dece  ld.w 0x0[sp],lp
ram:0008ded2  add 0x4,sp
ram:0008ded4  jmp [lp]
*/
