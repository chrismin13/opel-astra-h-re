// CWodScreen_OnItemSelected @ ram:0008e710  (112 bytes)

/* Passes on to the menu */

undefined1
CWodScreen_OnItemSelected(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x18) + *(int *)(param_1 + 8),
                       param_2,param_3,param_4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008e710  add -0xc,sp
ram:0008e712  st.w lp,0x8[sp]
ram:0008e716  st.w r28,0x4[sp]
ram:0008e71a  st.w r29,0x0[sp]
ram:0008e71e  mov r6,r10
ram:0008e720  mov r7,r11
ram:0008e722  zxb r11
ram:0008e724  mov r8,r29
ram:0008e726  zxb r29
ram:0008e728  mov r9,r28
ram:0008e72a  zxb r28
ram:0008e72c  ld.w 0x8[r10],r17
ram:0008e730  cmp r0,r17
ram:0008e732  be 0x0008e76c
ram:0008e734  ld.w 0x8[r10],r16
ram:0008e738  ld.w 0x0[r16],r16
ram:0008e73c  addi 0x18,r16,r16
ram:0008e740  ld.h 0x0[r16],r14
ram:0008e744  ld.w 0x8[r10],r13
ram:0008e748  mov r14,r15
ram:0008e74a  add r13,r15
ram:0008e74c  mov r15,r6
ram:0008e74e  mov r11,r12
ram:0008e750  mov r12,r7
ram:0008e752  mov r29,r11
ram:0008e754  mov r11,r8
ram:0008e756  mov r28,r10
ram:0008e758  mov r10,r9
ram:0008e75a  ld.w 0x4[r16],r17
ram:0008e75e  mov 0x8e766,lp
ram:0008e764  jmp [r17]
ram:0008e766  mov r10,r11
ram:0008e768  zxb r11
ram:0008e76a  br 0x0008e76e
ram:0008e76c  LAB_ram_0008e76c: mov 0x0,r11
ram:0008e76e  LAB_ram_0008e76e: mov r11,r10
ram:0008e770  ld.w 0x8[sp],lp
ram:0008e774  ld.w 0x0[sp],r29
ram:0008e778  ld.w 0x4[sp],r28
ram:0008e77c  add 0xc,sp
ram:0008e77e  jmp [lp]
*/
