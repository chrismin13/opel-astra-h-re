// wm_get_invalid_rect @ ram:000b3a3e  (34 bytes)

/* Copies +8..+0xE of a window */

void wm_get_invalid_rect(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 8);
  param_2[1] = *(undefined2 *)(param_1 + 10);
  param_2[2] = *(undefined2 *)(param_1 + 0xc);
  param_2[3] = *(undefined2 *)(param_1 + 0xe);
  return;
}


/* ---- disassembly ----
ram:000b3a3e  ld.h 0x8[r6],r15
ram:000b3a42  st.h r15,0x0[r7]
ram:000b3a46  ld.h 0xa[r6],r14
ram:000b3a4a  st.h r14,0x2[r7]
ram:000b3a4e  ld.h 0xc[r6],r13
ram:000b3a52  st.h r13,0x4[r7]
ram:000b3a56  ld.h 0xe[r6],r12
ram:000b3a5a  st.h r12,0x6[r7]
ram:000b3a5e  jmp [lp]
*/
