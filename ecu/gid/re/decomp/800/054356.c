// FUN_ram_00054356 @ ram:00054356  (66 bytes)

void FUN_ram_00054356(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_ram_0005434c();
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[0x82] = param_3;
  param_1[0x83] = param_2;
  return;
}


/* ---- disassembly ----
ram:00054356  add -0x10,sp
ram:00054358  st.w lp,0xc[sp]
ram:0005435c  st.w r28,0x4[sp]
ram:00054360  mov r7,r28
ram:00054362  st.w r27,0x8[sp]
ram:00054366  mov r8,r27
ram:00054368  st.w r29,0x0[sp]
ram:0005436c  mov r6,r29
ram:0005436e  jarl 0x0005434c,lp
ram:00054372  st.h r28,0x0[r29]
ram:00054376  st.h r28,0x2[r29]
ram:0005437a  st.h r27,0x104[r29]
ram:0005437e  st.h r28,0x106[r29]
ram:00054382  ld.w 0x8[sp],r27
ram:00054386  ld.w 0x4[sp],r28
ram:0005438a  ld.w 0x0[sp],r29
ram:0005438e  ld.w 0xc[sp],lp
ram:00054392  addi 0x10,sp,sp
ram:00054396  jmp [lp]
*/
