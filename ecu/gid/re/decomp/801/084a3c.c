// FUN_ram_00084a3c @ ram:00084a3c  (152 bytes)

undefined2 FUN_ram_00084a3c(int *param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  
  if (param_2 == 1) {
    (**(code **)(*param_1 + 0x44))((int)*(short *)(*param_1 + 0x40) + (int)param_1);
    iVar2 = FUN_ram_00073590();
    param_1[0xff] = *(int *)(iVar2 + 0x247c);
    FUN_ram_00084b58(param_1,param_1[0xff] + 6U & 0xff);
  }
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00084a3c  addi -0x14,sp,sp
ram:00084a40  st.w lp,0x10[sp]
ram:00084a44  st.w r26,0xc[sp]
ram:00084a48  st.w r27,0x8[sp]
ram:00084a4c  st.w r28,0x4[sp]
ram:00084a50  st.w r29,0x0[sp]
ram:00084a54  mov r6,r29
ram:00084a56  mov r7,r27
ram:00084a58  mov r8,r28
ram:00084a5a  zxb r28
ram:00084a5c  mov r9,r26
ram:00084a5e  cmp 0x1,r27
ram:00084a60  bne 0x00084aa6
ram:00084a62  ld.w 0x0[r29],r10
ram:00084a66  addi 0x40,r10,r10
ram:00084a6a  ld.h 0x0[r10],r16
ram:00084a6e  mov r16,r17
ram:00084a70  add r29,r17
ram:00084a72  mov r17,r6
ram:00084a74  ld.w 0x4[r10],r15
ram:00084a78  mov 0x84a80,lp
ram:00084a7e  jmp [r15]
ram:00084a80  jarl 0x00073590,lp
ram:00084a84  movea 0x1e44,r10,r10
ram:00084a88  ld.w 0x638[r10],r14
ram:00084a8c  st.w r14,0x3fc[r29]
ram:00084a90  mov r29,r6
ram:00084a92  ld.w 0x3fc[r29],r12
ram:00084a96  addi 0x6,r12,r13
ram:00084a9a  mov r13,r11
ram:00084a9c  zxb r11
ram:00084a9e  mov r11,r10
ram:00084aa0  mov r10,r7
ram:00084aa2  jarl 0x00084b58,lp
ram:00084aa6  LAB_ram_00084aa6: mov r29,r6
ram:00084aa8  mov r27,r7
ram:00084aaa  mov r28,r17
ram:00084aac  mov r17,r8
ram:00084aae  mov r26,r9
ram:00084ab0  jarl 0x0008f2f2,lp
ram:00084ab4  mov r10,r11
ram:00084ab6  zxh r11
ram:00084ab8  mov r11,r10
ram:00084aba  ld.w 0x10[sp],lp
ram:00084abe  ld.w 0x0[sp],r29
ram:00084ac2  ld.w 0x4[sp],r28
ram:00084ac6  ld.w 0x8[sp],r27
ram:00084aca  ld.w 0xc[sp],r26
ram:00084ace  addi 0x14,sp,sp
ram:00084ad2  jmp [lp]
*/
