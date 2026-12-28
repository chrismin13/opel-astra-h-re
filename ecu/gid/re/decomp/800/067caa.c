// FUN_ram_00067caa @ ram:00067caa  (106 bytes)

void FUN_ram_00067caa(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,undefined1 param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_ram_00067bd8(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,0);
  iVar2 = FUN_ram_0005073e();
  uVar1 = FUN_ram_00067ca6(iVar2 + 0x15da4);
  uVar3 = FUN_ram_0004e562(iVar2 + 0x15da4,uVar1);
  FUN_ram_00068616(param_1,uVar3);
  return;
}


/* ---- disassembly ----
ram:00067caa  addi -0x18,sp,sp
ram:00067cae  st.w lp,0x14[sp]
ram:00067cb2  st.w r29,0xc[sp]
ram:00067cb6  sxh r7
ram:00067cb8  sxh r8
ram:00067cba  ld.hu 0x18[sp],r14
ram:00067cbe  zxh r9
ram:00067cc0  ld.bu 0x1c[sp],r13
ram:00067cc4  st.w r28,0x10[sp]
ram:00067cc8  mov r6,r28
ram:00067cca  st.w r14,0x0[sp]
ram:00067cce  st.w r13,0x4[sp]
ram:00067cd2  st.w r0,0x8[sp]
ram:00067cd6  jarl 0x00067bd8,lp
ram:00067cda  jarl 0x0005073e,lp
ram:00067cde  movhi 0x1,r10,r10
ram:00067ce2  movea 0x5c14,r10,r10
ram:00067ce6  movea 0x190,r10,r29
ram:00067cea  mov r29,r6
ram:00067cec  jarl 0x00067ca6,lp
ram:00067cf0  mov r10,r7
ram:00067cf2  zxb r7
ram:00067cf4  mov r29,r6
ram:00067cf6  jarl 0x0004e562,lp
ram:00067cfa  mov r28,r6
ram:00067cfc  mov r10,r7
ram:00067cfe  jarl 0x00068616,lp
ram:00067d02  ld.w 0x10[sp],r28
ram:00067d06  ld.w 0xc[sp],r29
ram:00067d0a  ld.w 0x14[sp],lp
ram:00067d0e  addi 0x18,sp,sp
ram:00067d12  jmp [lp]
*/
