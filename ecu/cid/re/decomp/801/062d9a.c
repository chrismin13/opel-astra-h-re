// CCursorPosition_Set @ ram:00062d9a  (34 bytes)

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
ram:00062d9a  ld.hu 0x0[sp],r10
ram:00062d9e  ld.bu 0x4[sp],r11
ram:00062da2  st.w r8,0x4[r6]
ram:00062da6  st.w r9,0x8[r6]
ram:00062daa  st.h r10,0xc[r6]
ram:00062dae  st.h r0,0x10[r6]
ram:00062db2  st.b r7,0x0[r6]
ram:00062db6  mov r11,r7
ram:00062db8  jr 0x0006272c
*/
