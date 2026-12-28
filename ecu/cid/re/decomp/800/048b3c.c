// DbgPopup_TextStart @ ram:00048b3c  (84 bytes)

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
ram:00048b3c  movea 0x1b,r0,r17
ram:00048b40  st.h r17,0x0[r6]
ram:00048b44  movea 0x5b,r0,r16
ram:00048b48  st.h r16,0x2[r6]
ram:00048b4c  movea 0x66,r0,r15
ram:00048b50  st.h r15,0x4[r6]
ram:00048b54  movea 0x53,r0,r14
ram:00048b58  st.h r14,0x6[r6]
ram:00048b5c  movea 0x5f,r0,r13
ram:00048b60  st.h r13,0x8[r6]
ram:00048b64  movea 0x62,r0,r12
ram:00048b68  st.h r12,0xa[r6]
ram:00048b6c  movea 0x6d,r0,r11
ram:00048b70  st.h r11,0xc[r6]
ram:00048b74  st.h r17,0xe[r6]
ram:00048b78  st.h r16,0x10[r6]
ram:00048b7c  movea 0x6c,r0,r16
ram:00048b80  st.h r16,0x12[r6]
ram:00048b84  st.h r11,0x14[r6]
ram:00048b88  st.h r0,0x16[r6]
ram:00048b8c  mov 0xb,r10
ram:00048b8e  jmp [lp]
*/
