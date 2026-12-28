// FUN_ram_0004b08e @ ram:0004b08e  (84 bytes)

undefined4 FUN_ram_0004b08e(undefined2 *param_1)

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
ram:0004b08e  movea 0x1b,r0,r17
ram:0004b092  st.h r17,0x0[r6]
ram:0004b096  movea 0x5b,r0,r16
ram:0004b09a  st.h r16,0x2[r6]
ram:0004b09e  movea 0x66,r0,r15
ram:0004b0a2  st.h r15,0x4[r6]
ram:0004b0a6  movea 0x53,r0,r14
ram:0004b0aa  st.h r14,0x6[r6]
ram:0004b0ae  movea 0x5f,r0,r13
ram:0004b0b2  st.h r13,0x8[r6]
ram:0004b0b6  movea 0x62,r0,r12
ram:0004b0ba  st.h r12,0xa[r6]
ram:0004b0be  movea 0x6d,r0,r11
ram:0004b0c2  st.h r11,0xc[r6]
ram:0004b0c6  st.h r17,0xe[r6]
ram:0004b0ca  st.h r16,0x10[r6]
ram:0004b0ce  movea 0x6c,r0,r16
ram:0004b0d2  st.h r16,0x12[r6]
ram:0004b0d6  st.h r11,0x14[r6]
ram:0004b0da  st.h r0,0x16[r6]
ram:0004b0de  mov 0xb,r10
ram:0004b0e0  jmp [lp]
*/
