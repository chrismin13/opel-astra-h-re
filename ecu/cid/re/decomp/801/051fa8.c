// ListRange_Restart @ ram:00051fa8  (66 bytes)

/* list starts again at a position with a total */

void ListRange_Restart(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  ListRange_Clear();
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[0x82] = param_3;
  param_1[0x83] = param_2;
  return;
}


/* ---- disassembly ----
ram:00051fa8  add -0x10,sp
ram:00051faa  st.w lp,0xc[sp]
ram:00051fae  st.w r28,0x4[sp]
ram:00051fb2  mov r7,r28
ram:00051fb4  st.w r27,0x8[sp]
ram:00051fb8  mov r8,r27
ram:00051fba  st.w r29,0x0[sp]
ram:00051fbe  mov r6,r29
ram:00051fc0  jarl 0x00051f9e,lp
ram:00051fc4  st.h r28,0x0[r29]
ram:00051fc8  st.h r28,0x2[r29]
ram:00051fcc  st.h r27,0x104[r29]
ram:00051fd0  st.h r28,0x106[r29]
ram:00051fd4  ld.w 0x8[sp],r27
ram:00051fd8  ld.w 0x4[sp],r28
ram:00051fdc  ld.w 0x0[sp],r29
ram:00051fe0  ld.w 0xc[sp],lp
ram:00051fe4  addi 0x10,sp,sp
ram:00051fe8  jmp [lp]
*/
