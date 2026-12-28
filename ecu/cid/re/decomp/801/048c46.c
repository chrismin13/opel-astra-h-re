// DbgPopup_TextStart @ ram:00048c46  (84 bytes)

/* writes ESC[fS_bm ESC[lm */

undefined4 DbgPopup_TextStart(undefined2 *param_1)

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
ram:00048c46  movea 0x1b,r0,r17
ram:00048c4a  st.h r17,0x0[r6]
ram:00048c4e  movea 0x5b,r0,r16
ram:00048c52  st.h r16,0x2[r6]
ram:00048c56  movea 0x66,r0,r15
ram:00048c5a  st.h r15,0x4[r6]
ram:00048c5e  movea 0x53,r0,r14
ram:00048c62  st.h r14,0x6[r6]
ram:00048c66  movea 0x5f,r0,r13
ram:00048c6a  st.h r13,0x8[r6]
ram:00048c6e  movea 0x62,r0,r12
ram:00048c72  st.h r12,0xa[r6]
ram:00048c76  movea 0x6d,r0,r11
ram:00048c7a  st.h r11,0xc[r6]
ram:00048c7e  st.h r17,0xe[r6]
ram:00048c82  st.h r16,0x10[r6]
ram:00048c86  movea 0x6c,r0,r16
ram:00048c8a  st.h r16,0x12[r6]
ram:00048c8e  st.h r11,0x14[r6]
ram:00048c92  st.h r0,0x16[r6]
ram:00048c96  mov 0xb,r10
ram:00048c98  jmp [lp]
*/
