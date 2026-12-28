// ListRange_Restart @ ram:00051e86  (66 bytes)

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
ram:00051e86  add -0x10,sp
ram:00051e88  st.w lp,0xc[sp]
ram:00051e8c  st.w r28,0x4[sp]
ram:00051e90  mov r7,r28
ram:00051e92  st.w r27,0x8[sp]
ram:00051e96  mov r8,r27
ram:00051e98  st.w r29,0x0[sp]
ram:00051e9c  mov r6,r29
ram:00051e9e  jarl 0x00051e7c,lp
ram:00051ea2  st.h r28,0x0[r29]
ram:00051ea6  st.h r28,0x2[r29]
ram:00051eaa  st.h r27,0x104[r29]
ram:00051eae  st.h r28,0x106[r29]
ram:00051eb2  ld.w 0x8[sp],r27
ram:00051eb6  ld.w 0x4[sp],r28
ram:00051eba  ld.w 0x0[sp],r29
ram:00051ebe  ld.w 0xc[sp],lp
ram:00051ec2  addi 0x10,sp,sp
ram:00051ec6  jmp [lp]
*/
