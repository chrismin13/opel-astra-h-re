// FUN_ram_0008f774 @ ram:0008f774  (86 bytes)

undefined1 FUN_ram_0008f774(int param_1,undefined1 param_2,undefined1 param_3)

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
ram:0008f774  add -0x4,sp
ram:0008f776  st.w lp,0x0[sp]
ram:0008f77a  mov r6,r11
ram:0008f77c  mov r7,r12
ram:0008f77e  zxb r12
ram:0008f780  mov r8,r9
ram:0008f782  zxb r9
ram:0008f784  ld.w 0x8[r11],r17
ram:0008f788  cmp r0,r17
ram:0008f78a  be 0x0008f7be
ram:0008f78c  ld.w 0x8[r11],r16
ram:0008f790  ld.w 0x0[r16],r10
ram:0008f794  addi 0x38,r10,r10
ram:0008f798  ld.h 0x0[r10],r14
ram:0008f79c  ld.w 0x8[r11],r13
ram:0008f7a0  mov r14,r15
ram:0008f7a2  add r13,r15
ram:0008f7a4  mov r15,r6
ram:0008f7a6  mov r12,r7
ram:0008f7a8  mov r9,r11
ram:0008f7aa  mov r11,r8
ram:0008f7ac  ld.w 0x4[r10],r10
ram:0008f7b0  mov 0x8f7b8,lp
ram:0008f7b6  jmp [r10]
ram:0008f7b8  mov r10,r11
ram:0008f7ba  zxb r11
ram:0008f7bc  br 0x0008f7c0
ram:0008f7be  LAB_ram_0008f7be: mov 0x0,r11
ram:0008f7c0  LAB_ram_0008f7c0: mov r11,r10
ram:0008f7c2  ld.w 0x0[sp],lp
ram:0008f7c6  add 0x4,sp
ram:0008f7c8  jmp [lp]
*/
