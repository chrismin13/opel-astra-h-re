// DisplayCtrl_GetInverse @ ram:0004336c  (14 bytes)

/* Returns 10089B8: 1 inverse */

void DisplayCtrl_GetInverse(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = g_inverse;
  return;
}


/* ---- disassembly ----
ram:0004336c  movhi 0x109,r0,r17
ram:00043370  ld.w -0x6e6c[r17],r17
ram:00043374  st.w r17,0x0[r7]
ram:00043378  jmp [lp]
*/
