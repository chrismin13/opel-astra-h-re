// FUN_ram_0004a6c4 @ ram:0004a6c4  (144 bytes)

void FUN_ram_0004a6c4(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_3[2] = 1;
  *param_3 = 0;
  param_3[1] = 0;
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_ram_0004a2d6((param_2 & 0xffff) * 2 + iVar3,0x6d);
  iVar1 = FUN_ram_0004a5aa(param_1,(iVar1 + (param_2 & 0xffff)) * 2 + iVar3,param_3,0);
  if ((int)*(short *)(param_1 + 0x14) - (int)*(short *)(param_1 + 0x10) < iVar1) {
    uVar2 = FUN_ram_0004bd74(param_3);
    uVar2 = FUN_ram_0004bc6c(uVar2,0);
    FUN_ram_0004bda0(param_3,uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:0004a6c4  addi -0x14,sp,sp
ram:0004a6c8  st.w lp,0x10[sp]
ram:0004a6cc  mov 0x1,r17
ram:0004a6ce  st.w r29,0x0[sp]
ram:0004a6d2  mov r8,r29
ram:0004a6d4  st.w r26,0xc[sp]
ram:0004a6d8  st.w r27,0x8[sp]
ram:0004a6dc  st.w r28,0x4[sp]
ram:0004a6e0  st.b r17,0x2[r29]
ram:0004a6e4  st.b r0,0x0[r29]
ram:0004a6e8  st.b r0,0x1[r29]
ram:0004a6ec  mov r7,r27
ram:0004a6ee  mov r6,r28
ram:0004a6f0  ld.w 0x4[r28],r26
ram:0004a6f4  zxh r27
ram:0004a6f6  mov r27,r6
ram:0004a6f8  shl 0x1,r6
ram:0004a6fa  add r26,r6
ram:0004a6fc  movea 0x6d,r0,r7
ram:0004a700  jarl 0x0004a2d6,lp
ram:0004a704  mov r28,r6
ram:0004a706  mov r10,r7
ram:0004a708  add r27,r7
ram:0004a70a  shl 0x1,r7
ram:0004a70c  add r26,r7
ram:0004a70e  mov r29,r8
ram:0004a710  mov 0x0,r9
ram:0004a712  jarl 0x0004a5aa,lp
ram:0004a716  ld.h 0x14[r28],r14
ram:0004a71a  ld.h 0x10[r28],r13
ram:0004a71e  sub r13,r14
ram:0004a720  cmp r14,r10
ram:0004a722  ble 0x0004a73a
ram:0004a724  mov r29,r6
ram:0004a726  jarl 0x0004bd74,lp
ram:0004a72a  mov r10,r6
ram:0004a72c  mov 0x0,r7
ram:0004a72e  jarl 0x0004bc6c,lp
ram:0004a732  mov r10,r7
ram:0004a734  mov r29,r6
ram:0004a736  jarl 0x0004bda0,lp
ram:0004a73a  LAB_ram_0004a73a: ld.w 0xc[sp],r26
ram:0004a73e  ld.w 0x8[sp],r27
ram:0004a742  ld.w 0x4[sp],r28
ram:0004a746  ld.w 0x0[sp],r29
ram:0004a74a  ld.w 0x10[sp],lp
ram:0004a74e  addi 0x14,sp,sp
ram:0004a752  jmp [lp]
*/
