// FUN_ram_0004b0b0 @ ram:0004b0b0  (84 bytes)

undefined4 FUN_ram_0004b0b0(undefined2 *param_1)

{
  *param_1 = 0x1b;
  param_1[1] = 0x5b;
  param_1[2] = 0x66;
  param_1[3] = 0x53;
  param_1[4] = 0x5f;
  param_1[5] = 0x62;
  param_1[6] = 0x6d;
  param_1[7] = 0x1b;
  param_1[8] = 0x5b;
  param_1[9] = 0x6c;
  param_1[10] = 0x6d;
  param_1[0xb] = 0;
  return 0xb;
}


/* ---- disassembly ----
ram:0004b0b0  movea 0x1b,r0,r17
ram:0004b0b4  st.h r17,0x0[r6]
ram:0004b0b8  movea 0x5b,r0,r16
ram:0004b0bc  st.h r16,0x2[r6]
ram:0004b0c0  movea 0x66,r0,r15
ram:0004b0c4  st.h r15,0x4[r6]
ram:0004b0c8  movea 0x53,r0,r14
ram:0004b0cc  st.h r14,0x6[r6]
ram:0004b0d0  movea 0x5f,r0,r13
ram:0004b0d4  st.h r13,0x8[r6]
ram:0004b0d8  movea 0x62,r0,r12
ram:0004b0dc  st.h r12,0xa[r6]
ram:0004b0e0  movea 0x6d,r0,r11
ram:0004b0e4  st.h r11,0xc[r6]
ram:0004b0e8  st.h r17,0xe[r6]
ram:0004b0ec  st.h r16,0x10[r6]
ram:0004b0f0  movea 0x6c,r0,r16
ram:0004b0f4  st.h r16,0x12[r6]
ram:0004b0f8  st.h r11,0x14[r6]
ram:0004b0fc  st.h r0,0x16[r6]
ram:0004b100  mov 0xb,r10
ram:0004b102  jmp [lp]
*/
