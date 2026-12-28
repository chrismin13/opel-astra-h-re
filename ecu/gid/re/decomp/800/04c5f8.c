// FUN_ram_0004c5f8 @ ram:0004c5f8  (74 bytes)

void FUN_ram_0004c5f8(undefined1 *param_1)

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
ram:0004c5f8  mov 0x1,r17
ram:0004c5fa  st.b r17,0x0[r6]
ram:0004c5fe  st.b r17,0x1[r6]
ram:0004c602  st.b r0,0x2[r6]
ram:0004c606  st.b r0,0x3[r6]
ram:0004c60a  st.b r0,0x4[r6]
ram:0004c60e  st.b r0,0x5[r6]
ram:0004c612  st.b r0,0x6[r6]
ram:0004c616  mov 0x5,r15
ram:0004c618  st.w r15,0x8[r6]
ram:0004c61c  st.w r15,0xc[r6]
ram:0004c620  movea 0x41,r0,r13
ram:0004c624  st.h r13,0x18[r6]
ram:0004c628  st.b r0,0x10[r6]
ram:0004c62c  st.b r0,0x11[r6]
ram:0004c630  st.b r0,0x12[r6]
ram:0004c634  st.b r0,0x13[r6]
ram:0004c638  st.b r0,0x14[r6]
ram:0004c63c  st.h r0,0x16[r6]
ram:0004c640  jmp [lp]
*/
