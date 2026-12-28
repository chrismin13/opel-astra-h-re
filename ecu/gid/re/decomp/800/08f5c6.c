// FUN_ram_0008f5c6 @ ram:0008f5c6  (150 bytes)

undefined1
FUN_ram_0008f5c6(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                undefined4 param_5,undefined2 param_6)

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
ram:0008f5c6  addi -0x1c,sp,sp
ram:0008f5ca  st.w lp,0x18[sp]
ram:0008f5ce  st.w r26,0x14[sp]
ram:0008f5d2  st.w r27,0x10[sp]
ram:0008f5d6  st.w r28,0xc[sp]
ram:0008f5da  st.w r29,0x8[sp]
ram:0008f5de  mov r6,r10
ram:0008f5e0  mov r7,r11
ram:0008f5e2  zxb r11
ram:0008f5e4  mov r8,r29
ram:0008f5e6  zxb r29
ram:0008f5e8  mov r9,r28
ram:0008f5ea  zxb r28
ram:0008f5ec  ld.w 0x1c[sp],r27
ram:0008f5f0  ld.hu 0x20[sp],r26
ram:0008f5f4  ld.w 0x8[r10],r17
ram:0008f5f8  cmp r0,r17
ram:0008f5fa  be 0x0008f63e
ram:0008f5fc  ld.w 0x8[r10],r16
ram:0008f600  ld.w 0x0[r16],r16
ram:0008f604  addi 0x28,r16,r16
ram:0008f608  ld.h 0x0[r16],r14
ram:0008f60c  ld.w 0x8[r10],r13
ram:0008f610  mov r14,r15
ram:0008f612  add r13,r15
ram:0008f614  mov r15,r6
ram:0008f616  mov r11,r12
ram:0008f618  mov r12,r7
ram:0008f61a  mov r29,r11
ram:0008f61c  mov r11,r8
ram:0008f61e  mov r28,r10
ram:0008f620  mov r10,r9
ram:0008f622  st.w r27,0x0[sp]
ram:0008f626  mov r26,r17
ram:0008f628  st.w r17,0x4[sp]
ram:0008f62c  ld.w 0x4[r16],r16
ram:0008f630  mov 0x8f638,lp
ram:0008f636  jmp [r16]
ram:0008f638  mov r10,r11
ram:0008f63a  zxb r11
ram:0008f63c  br 0x0008f640
ram:0008f63e  LAB_ram_0008f63e: mov 0x0,r11
ram:0008f640  LAB_ram_0008f640: mov r11,r10
ram:0008f642  ld.w 0x18[sp],lp
ram:0008f646  ld.w 0x8[sp],r29
ram:0008f64a  ld.w 0xc[sp],r28
ram:0008f64e  ld.w 0x10[sp],r27
ram:0008f652  ld.w 0x14[sp],r26
ram:0008f656  addi 0x1c,sp,sp
ram:0008f65a  jmp [lp]
*/
