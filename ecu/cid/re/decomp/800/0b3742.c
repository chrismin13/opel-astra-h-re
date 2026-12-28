// wm_get_client_rect @ ram:000b3742  (38 bytes)

/* Rectangle from 0,0 */

void wm_get_client_rect(short *param_1,undefined2 *param_2)

{
  param_2[1] = 0;
  *param_2 = 0;
  param_2[2] = param_1[2] - *param_1;
  param_2[3] = param_1[3] - param_1[1];
  return;
}


/* ---- disassembly ----
ram:000b3742  st.h r0,0x2[r7]
ram:000b3746  st.h r0,0x0[r7]
ram:000b374a  ld.h 0x0[r6],r16
ram:000b374e  ld.h 0x4[r6],r17
ram:000b3752  sub r16,r17
ram:000b3754  st.h r17,0x4[r7]
ram:000b3758  ld.h 0x2[r6],r13
ram:000b375c  ld.h 0x6[r6],r14
ram:000b3760  sub r13,r14
ram:000b3762  st.h r14,0x6[r7]
ram:000b3766  jmp [lp]
*/
