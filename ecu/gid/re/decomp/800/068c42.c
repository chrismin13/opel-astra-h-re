// FUN_ram_00068c42 @ ram:00068c42  (110 bytes)

void FUN_ram_00068c42(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  iVar3 = (int)param_4;
  FUN_ram_000b78ce(iVar4,(int)param_3,iVar3);
  FUN_ram_000b78ce(iVar4,(int)param_5,iVar3);
  iVar2 = param_3 + 1;
  iVar1 = param_5 + -1;
  FUN_ram_000b798c(iVar4,iVar2,iVar1);
  FUN_ram_000b798c(iVar3,iVar2,iVar1);
  return;
}


/* ---- disassembly ----
ram:00068c42  addi -0x14,sp,sp
ram:00068c46  st.w lp,0x10[sp]
ram:00068c4a  st.w r26,0xc[sp]
ram:00068c4e  ld.h 0x14[sp],r26
ram:00068c52  st.w r29,0x0[sp]
ram:00068c56  mov r7,r29
ram:00068c58  sxh r29
ram:00068c5a  mov r29,r6
ram:00068c5c  st.w r27,0x8[sp]
ram:00068c60  mov r8,r27
ram:00068c62  sxh r27
ram:00068c64  mov r27,r7
ram:00068c66  st.w r28,0x4[sp]
ram:00068c6a  mov r9,r28
ram:00068c6c  sxh r28
ram:00068c6e  mov r28,r8
ram:00068c70  jarl 0x000b78ce,lp
ram:00068c74  mov r29,r6
ram:00068c76  mov r26,r7
ram:00068c78  mov r28,r8
ram:00068c7a  jarl 0x000b78ce,lp
ram:00068c7e  mov r29,r6
ram:00068c80  add 0x1,r27
ram:00068c82  mov r27,r7
ram:00068c84  add -0x1,r26
ram:00068c86  mov r26,r8
ram:00068c88  jarl 0x000b798c,lp
ram:00068c8c  mov r28,r6
ram:00068c8e  mov r27,r7
ram:00068c90  mov r26,r8
ram:00068c92  jarl 0x000b798c,lp
ram:00068c96  ld.w 0xc[sp],r26
ram:00068c9a  ld.w 0x8[sp],r27
ram:00068c9e  ld.w 0x4[sp],r28
ram:00068ca2  ld.w 0x0[sp],r29
ram:00068ca6  ld.w 0x10[sp],lp
ram:00068caa  addi 0x14,sp,sp
ram:00068cae  jmp [lp]
*/
