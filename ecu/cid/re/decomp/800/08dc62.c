// CWodScreen_OnItemSelected @ ram:0008dc62  (112 bytes)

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
ram:0008dc62  add -0xc,sp
ram:0008dc64  st.w lp,0x8[sp]
ram:0008dc68  st.w r28,0x4[sp]
ram:0008dc6c  st.w r29,0x0[sp]
ram:0008dc70  mov r6,r10
ram:0008dc72  mov r7,r11
ram:0008dc74  zxb r11
ram:0008dc76  mov r8,r29
ram:0008dc78  zxb r29
ram:0008dc7a  mov r9,r28
ram:0008dc7c  zxb r28
ram:0008dc7e  ld.w 0x8[r10],r17
ram:0008dc82  cmp r0,r17
ram:0008dc84  be 0x0008dcbe
ram:0008dc86  ld.w 0x8[r10],r16
ram:0008dc8a  ld.w 0x0[r16],r16
ram:0008dc8e  addi 0x18,r16,r16
ram:0008dc92  ld.h 0x0[r16],r14
ram:0008dc96  ld.w 0x8[r10],r13
ram:0008dc9a  mov r14,r15
ram:0008dc9c  add r13,r15
ram:0008dc9e  mov r15,r6
ram:0008dca0  mov r11,r12
ram:0008dca2  mov r12,r7
ram:0008dca4  mov r29,r11
ram:0008dca6  mov r11,r8
ram:0008dca8  mov r28,r10
ram:0008dcaa  mov r10,r9
ram:0008dcac  ld.w 0x4[r16],r17
ram:0008dcb0  mov 0x8dcb8,lp
ram:0008dcb6  jmp [r17]
ram:0008dcb8  mov r10,r11
ram:0008dcba  zxb r11
ram:0008dcbc  br 0x0008dcc0
ram:0008dcbe  LAB_ram_0008dcbe: mov 0x0,r11
ram:0008dcc0  LAB_ram_0008dcc0: mov r11,r10
ram:0008dcc2  ld.w 0x8[sp],lp
ram:0008dcc6  ld.w 0x0[sp],r29
ram:0008dcca  ld.w 0x4[sp],r28
ram:0008dcce  add 0xc,sp
ram:0008dcd0  jmp [lp]
*/
