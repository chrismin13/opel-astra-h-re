// FUN_ram_0009013a @ ram:0009013a  (86 bytes)

undefined1 FUN_ram_0009013a(int param_1,undefined1 param_2,undefined1 param_3)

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
ram:0009013a  add -0x4,sp
ram:0009013c  st.w lp,0x0[sp]
ram:00090140  mov r6,r11
ram:00090142  mov r7,r12
ram:00090144  zxb r12
ram:00090146  mov r8,r9
ram:00090148  zxb r9
ram:0009014a  ld.w 0x8[r11],r17
ram:0009014e  cmp r0,r17
ram:00090150  be 0x00090184
ram:00090152  ld.w 0x8[r11],r16
ram:00090156  ld.w 0x0[r16],r10
ram:0009015a  addi 0x38,r10,r10
ram:0009015e  ld.h 0x0[r10],r14
ram:00090162  ld.w 0x8[r11],r13
ram:00090166  mov r14,r15
ram:00090168  add r13,r15
ram:0009016a  mov r15,r6
ram:0009016c  mov r12,r7
ram:0009016e  mov r9,r11
ram:00090170  mov r11,r8
ram:00090172  ld.w 0x4[r10],r10
ram:00090176  mov 0x9017e,lp
ram:0009017c  jmp [r10]
ram:0009017e  mov r10,r11
ram:00090180  zxb r11
ram:00090182  br 0x00090186
ram:00090184  LAB_ram_00090184: mov 0x0,r11
ram:00090186  LAB_ram_00090186: mov r11,r10
ram:00090188  ld.w 0x0[sp],lp
ram:0009018c  add 0x4,sp
ram:0009018e  jmp [lp]
*/
