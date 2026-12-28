// CCursorPosition_SetToken @ ram:00062dbc  (96 bytes)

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
ram:00062dbc  addi -0x20,sp,sp
ram:00062dc0  st.w lp,0x1c[sp]
ram:00062dc4  st.w r29,0x8[sp]
ram:00062dc8  mov r7,r29
ram:00062dca  zxb r29
ram:00062dcc  st.w r27,0x10[sp]
ram:00062dd0  mov r8,r27
ram:00062dd2  st.w r26,0x14[sp]
ram:00062dd6  mov r9,r26
ram:00062dd8  st.w r25,0x18[sp]
ram:00062ddc  ld.hu 0x20[sp],r25
ram:00062de0  st.w r28,0xc[sp]
ram:00062de4  mov r6,r28
ram:00062de6  jarl 0x00062a24,lp
ram:00062dea  mov r28,r6
ram:00062dec  mov r29,r7
ram:00062dee  mov r27,r8
ram:00062df0  mov r26,r9
ram:00062df2  st.w r25,0x0[sp]
ram:00062df6  st.w r10,0x4[sp]
ram:00062dfa  jarl 0x00062d9a,lp
ram:00062dfe  ld.w 0x18[sp],r25
ram:00062e02  ld.w 0x14[sp],r26
ram:00062e06  ld.w 0x10[sp],r27
ram:00062e0a  ld.w 0xc[sp],r28
ram:00062e0e  ld.w 0x8[sp],r29
ram:00062e12  ld.w 0x1c[sp],lp
ram:00062e16  addi 0x20,sp,sp
ram:00062e1a  jmp [lp]
*/
