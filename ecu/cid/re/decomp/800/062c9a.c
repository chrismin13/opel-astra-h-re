// CCursorPosition_SetToken @ ram:00062c9a  (96 bytes)

void CCursorPosition_SetToken
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5)

{
  undefined4 uVar1;
  
  uVar1 = CCursorPosition_IsValid();
  CCursorPosition_Set(param_1,param_2,param_3,param_4,param_5,uVar1);
  return;
}


/* ---- disassembly ----
ram:00062c9a  addi -0x20,sp,sp
ram:00062c9e  st.w lp,0x1c[sp]
ram:00062ca2  st.w r29,0x8[sp]
ram:00062ca6  mov r7,r29
ram:00062ca8  zxb r29
ram:00062caa  st.w r27,0x10[sp]
ram:00062cae  mov r8,r27
ram:00062cb0  st.w r26,0x14[sp]
ram:00062cb4  mov r9,r26
ram:00062cb6  st.w r25,0x18[sp]
ram:00062cba  ld.hu 0x20[sp],r25
ram:00062cbe  st.w r28,0xc[sp]
ram:00062cc2  mov r6,r28
ram:00062cc4  jarl 0x00062902,lp
ram:00062cc8  mov r28,r6
ram:00062cca  mov r29,r7
ram:00062ccc  mov r27,r8
ram:00062cce  mov r26,r9
ram:00062cd0  st.w r25,0x0[sp]
ram:00062cd4  st.w r10,0x4[sp]
ram:00062cd8  jarl 0x00062c78,lp
ram:00062cdc  ld.w 0x18[sp],r25
ram:00062ce0  ld.w 0x14[sp],r26
ram:00062ce4  ld.w 0x10[sp],r27
ram:00062ce8  ld.w 0xc[sp],r28
ram:00062cec  ld.w 0x8[sp],r29
ram:00062cf0  ld.w 0x1c[sp],lp
ram:00062cf4  addi 0x20,sp,sp
ram:00062cf8  jmp [lp]
*/
