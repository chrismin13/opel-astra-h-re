// ListView_Reset @ ram:000524a2  (38 bytes)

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
ram:000524a2  mov 0x1,r17
ram:000524a4  st.w r17,0x8[r6]
ram:000524a8  st.w r0,0x4[r6]
ram:000524ac  ori 0xfffe,r0,r16
ram:000524b0  st.w r16,0x0[r6]
ram:000524b4  mov 0x6,r15
ram:000524b6  st.w r15,0xc[r6]
ram:000524ba  st.b r0,0x10[r6]
ram:000524be  st.b r0,0x11[r6]
ram:000524c2  st.b r0,0x12[r6]
ram:000524c6  jmp [lp]
*/
