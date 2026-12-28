// ListView_Reset @ ram:00052380  (38 bytes)

/* nothing selected (FFFE) */

void ListView_Reset(undefined4 *param_1)

{
  param_1[2] = 1;
  param_1[1] = 0;
  *param_1 = 0xfffe;
  param_1[3] = 6;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  return;
}


/* ---- disassembly ----
ram:00052380  mov 0x1,r17
ram:00052382  st.w r17,0x8[r6]
ram:00052386  st.w r0,0x4[r6]
ram:0005238a  ori 0xfffe,r0,r16
ram:0005238e  st.w r16,0x0[r6]
ram:00052392  mov 0x6,r15
ram:00052394  st.w r15,0xc[r6]
ram:00052398  st.b r0,0x10[r6]
ram:0005239c  st.b r0,0x11[r6]
ram:000523a0  st.b r0,0x12[r6]
ram:000523a4  jmp [lp]
*/
