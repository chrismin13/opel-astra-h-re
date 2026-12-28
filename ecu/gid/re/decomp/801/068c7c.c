// FUN_ram_00068c7c @ ram:00068c7c  (110 bytes)

void FUN_ram_00068c7c(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  iVar3 = (int)param_4;
  FUN_ram_000b878e(iVar4,(int)param_3,iVar3);
  FUN_ram_000b878e(iVar4,(int)param_5,iVar3);
  iVar2 = param_3 + 1;
  iVar1 = param_5 + -1;
  FUN_ram_000b884c(iVar4,iVar2,iVar1);
  FUN_ram_000b884c(iVar3,iVar2,iVar1);
  return;
}


/* ---- disassembly ----
ram:00068c7c  addi -0x14,sp,sp
ram:00068c80  st.w lp,0x10[sp]
ram:00068c84  st.w r26,0xc[sp]
ram:00068c88  ld.h 0x14[sp],r26
ram:00068c8c  st.w r29,0x0[sp]
ram:00068c90  mov r7,r29
ram:00068c92  sxh r29
ram:00068c94  mov r29,r6
ram:00068c96  st.w r27,0x8[sp]
ram:00068c9a  mov r8,r27
ram:00068c9c  sxh r27
ram:00068c9e  mov r27,r7
ram:00068ca0  st.w r28,0x4[sp]
ram:00068ca4  mov r9,r28
ram:00068ca6  sxh r28
ram:00068ca8  mov r28,r8
ram:00068caa  jarl 0x000b878e,lp
ram:00068cae  mov r29,r6
ram:00068cb0  mov r26,r7
ram:00068cb2  mov r28,r8
ram:00068cb4  jarl 0x000b878e,lp
ram:00068cb8  mov r29,r6
ram:00068cba  add 0x1,r27
ram:00068cbc  mov r27,r7
ram:00068cbe  add -0x1,r26
ram:00068cc0  mov r26,r8
ram:00068cc2  jarl 0x000b884c,lp
ram:00068cc6  mov r28,r6
ram:00068cc8  mov r27,r7
ram:00068cca  mov r26,r8
ram:00068ccc  jarl 0x000b884c,lp
ram:00068cd0  ld.w 0xc[sp],r26
ram:00068cd4  ld.w 0x8[sp],r27
ram:00068cd8  ld.w 0x4[sp],r28
ram:00068cdc  ld.w 0x0[sp],r29
ram:00068ce0  ld.w 0x10[sp],lp
ram:00068ce4  addi 0x14,sp,sp
ram:00068ce8  jmp [lp]
*/
