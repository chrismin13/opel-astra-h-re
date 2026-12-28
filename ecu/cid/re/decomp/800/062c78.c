// CCursorPosition_Set @ ram:00062c78  (34 bytes)

void CCursorPosition_Set(undefined1 *param_1,undefined1 param_2,undefined4 param_3,
                        undefined4 param_4,undefined2 param_5,undefined1 param_6)

{
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = param_4;
  *(undefined2 *)(param_1 + 0xc) = param_5;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *param_1 = param_2;
  CCursorPosition_SetValid(param_1,param_6);
  return;
}


/* ---- disassembly ----
ram:00062c78  ld.hu 0x0[sp],r10
ram:00062c7c  ld.bu 0x4[sp],r11
ram:00062c80  st.w r8,0x4[r6]
ram:00062c84  st.w r9,0x8[r6]
ram:00062c88  st.h r10,0xc[r6]
ram:00062c8c  st.h r0,0x10[r6]
ram:00062c90  st.b r7,0x0[r6]
ram:00062c94  mov r11,r7
ram:00062c96  jr 0x0006260a
*/
