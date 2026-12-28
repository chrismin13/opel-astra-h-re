// CWodScreen_OnCursor @ ram:0008e92e  (86 bytes)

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
ram:0008e92e  add -0x4,sp
ram:0008e930  st.w lp,0x0[sp]
ram:0008e934  mov r6,r11
ram:0008e936  mov r7,r12
ram:0008e938  zxb r12
ram:0008e93a  mov r8,r9
ram:0008e93c  zxb r9
ram:0008e93e  ld.w 0x8[r11],r17
ram:0008e942  cmp r0,r17
ram:0008e944  be 0x0008e978
ram:0008e946  ld.w 0x8[r11],r16
ram:0008e94a  ld.w 0x0[r16],r10
ram:0008e94e  addi 0x38,r10,r10
ram:0008e952  ld.h 0x0[r10],r14
ram:0008e956  ld.w 0x8[r11],r13
ram:0008e95a  mov r14,r15
ram:0008e95c  add r13,r15
ram:0008e95e  mov r15,r6
ram:0008e960  mov r12,r7
ram:0008e962  mov r9,r11
ram:0008e964  mov r11,r8
ram:0008e966  ld.w 0x4[r10],r10
ram:0008e96a  mov 0x8e972,lp
ram:0008e970  jmp [r10]
ram:0008e972  mov r10,r11
ram:0008e974  zxb r11
ram:0008e976  br 0x0008e97a
ram:0008e978  LAB_ram_0008e978: mov 0x0,r11
ram:0008e97a  LAB_ram_0008e97a: mov r11,r10
ram:0008e97c  ld.w 0x0[sp],lp
ram:0008e980  add 0x4,sp
ram:0008e982  jmp [lp]
*/
