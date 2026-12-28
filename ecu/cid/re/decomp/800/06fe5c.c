// CRollingCounter_Get @ ram:0006fe5c  (22 bytes)

/* Accumulated count and its validity */

undefined1 * CRollingCounter_Get(undefined1 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  *param_3 = *param_2;
  *param_1 = *(undefined1 *)((int)param_2 + 0xd);
  return param_1;
}


/* ---- disassembly ----
ram:0006fe5c  ld.hu 0x0[r7],r17
ram:0006fe60  st.h r17,0x0[r8]
ram:0006fe64  ld.bu 0xd[r7],r16
ram:0006fe68  st.b r16,0x0[r6]
ram:0006fe6c  mov r6,r11
ram:0006fe6e  mov r11,r10
ram:0006fe70  jmp [lp]
*/
