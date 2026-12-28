// FUN_ram_0008f65c @ ram:0008f65c  (150 bytes)

undefined1
FUN_ram_0008f65c(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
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
ram:0008f65c  addi -0x1c,sp,sp
ram:0008f660  st.w lp,0x18[sp]
ram:0008f664  st.w r26,0x14[sp]
ram:0008f668  st.w r27,0x10[sp]
ram:0008f66c  st.w r28,0xc[sp]
ram:0008f670  st.w r29,0x8[sp]
ram:0008f674  mov r6,r10
ram:0008f676  mov r7,r11
ram:0008f678  zxb r11
ram:0008f67a  mov r8,r29
ram:0008f67c  zxb r29
ram:0008f67e  mov r9,r28
ram:0008f680  zxb r28
ram:0008f682  ld.w 0x1c[sp],r27
ram:0008f686  ld.hu 0x20[sp],r26
ram:0008f68a  ld.w 0x8[r10],r17
ram:0008f68e  cmp r0,r17
ram:0008f690  be 0x0008f6d4
ram:0008f692  ld.w 0x8[r10],r16
ram:0008f696  ld.w 0x0[r16],r16
ram:0008f69a  addi 0x20,r16,r16
ram:0008f69e  ld.h 0x0[r16],r14
ram:0008f6a2  ld.w 0x8[r10],r13
ram:0008f6a6  mov r14,r15
ram:0008f6a8  add r13,r15
ram:0008f6aa  mov r15,r6
ram:0008f6ac  mov r11,r12
ram:0008f6ae  mov r12,r7
ram:0008f6b0  mov r29,r11
ram:0008f6b2  mov r11,r8
ram:0008f6b4  mov r28,r10
ram:0008f6b6  mov r10,r9
ram:0008f6b8  st.w r27,0x0[sp]
ram:0008f6bc  mov r26,r17
ram:0008f6be  st.w r17,0x4[sp]
ram:0008f6c2  ld.w 0x4[r16],r16
ram:0008f6c6  mov 0x8f6ce,lp
ram:0008f6cc  jmp [r16]
ram:0008f6ce  mov r10,r11
ram:0008f6d0  zxb r11
ram:0008f6d2  br 0x0008f6d6
ram:0008f6d4  LAB_ram_0008f6d4: mov 0x0,r11
ram:0008f6d6  LAB_ram_0008f6d6: mov r11,r10
ram:0008f6d8  ld.w 0x18[sp],lp
ram:0008f6dc  ld.w 0x8[sp],r29
ram:0008f6e0  ld.w 0xc[sp],r28
ram:0008f6e4  ld.w 0x10[sp],r27
ram:0008f6e8  ld.w 0x14[sp],r26
ram:0008f6ec  addi 0x1c,sp,sp
ram:0008f6f0  jmp [lp]
*/
