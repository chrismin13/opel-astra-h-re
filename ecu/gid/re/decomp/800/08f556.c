// FUN_ram_0008f556 @ ram:0008f556  (112 bytes)

undefined1 FUN_ram_0008f556(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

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
ram:0008f556  add -0xc,sp
ram:0008f558  st.w lp,0x8[sp]
ram:0008f55c  st.w r28,0x4[sp]
ram:0008f560  st.w r29,0x0[sp]
ram:0008f564  mov r6,r10
ram:0008f566  mov r7,r11
ram:0008f568  zxb r11
ram:0008f56a  mov r8,r29
ram:0008f56c  zxb r29
ram:0008f56e  mov r9,r28
ram:0008f570  zxb r28
ram:0008f572  ld.w 0x8[r10],r17
ram:0008f576  cmp r0,r17
ram:0008f578  be 0x0008f5b2
ram:0008f57a  ld.w 0x8[r10],r16
ram:0008f57e  ld.w 0x0[r16],r16
ram:0008f582  addi 0x18,r16,r16
ram:0008f586  ld.h 0x0[r16],r14
ram:0008f58a  ld.w 0x8[r10],r13
ram:0008f58e  mov r14,r15
ram:0008f590  add r13,r15
ram:0008f592  mov r15,r6
ram:0008f594  mov r11,r12
ram:0008f596  mov r12,r7
ram:0008f598  mov r29,r11
ram:0008f59a  mov r11,r8
ram:0008f59c  mov r28,r10
ram:0008f59e  mov r10,r9
ram:0008f5a0  ld.w 0x4[r16],r17
ram:0008f5a4  mov 0x8f5ac,lp
ram:0008f5aa  jmp [r17]
ram:0008f5ac  mov r10,r11
ram:0008f5ae  zxb r11
ram:0008f5b0  br 0x0008f5b4
ram:0008f5b2  LAB_ram_0008f5b2: mov 0x0,r11
ram:0008f5b4  LAB_ram_0008f5b4: mov r11,r10
ram:0008f5b6  ld.w 0x8[sp],lp
ram:0008f5ba  ld.w 0x0[sp],r29
ram:0008f5be  ld.w 0x4[sp],r28
ram:0008f5c2  add 0xc,sp
ram:0008f5c4  jmp [lp]
*/
