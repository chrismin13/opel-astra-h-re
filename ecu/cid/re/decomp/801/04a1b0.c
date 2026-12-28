// Txt_StyleInit @ ram:0004a1b0  (74 bytes)

/* default style: left/top not set (5), size letter 'A' = not set, nothing bold */

void Txt_StyleInit(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 8) = 5;
  *(undefined4 *)(param_1 + 0xc) = 5;
  *(undefined2 *)(param_1 + 0x18) = 0x41;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}


/* ---- disassembly ----
ram:0004a1b0  mov 0x1,r17
ram:0004a1b2  st.b r17,0x0[r6]
ram:0004a1b6  st.b r17,0x1[r6]
ram:0004a1ba  st.b r0,0x2[r6]
ram:0004a1be  st.b r0,0x3[r6]
ram:0004a1c2  st.b r0,0x4[r6]
ram:0004a1c6  st.b r0,0x5[r6]
ram:0004a1ca  st.b r0,0x6[r6]
ram:0004a1ce  mov 0x5,r15
ram:0004a1d0  st.w r15,0x8[r6]
ram:0004a1d4  st.w r15,0xc[r6]
ram:0004a1d8  movea 0x41,r0,r13
ram:0004a1dc  st.h r13,0x18[r6]
ram:0004a1e0  st.b r0,0x10[r6]
ram:0004a1e4  st.b r0,0x11[r6]
ram:0004a1e8  st.b r0,0x12[r6]
ram:0004a1ec  st.b r0,0x13[r6]
ram:0004a1f0  st.b r0,0x14[r6]
ram:0004a1f4  st.h r0,0x16[r6]
ram:0004a1f8  jmp [lp]
*/
