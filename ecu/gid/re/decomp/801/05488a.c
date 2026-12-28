// FUN_ram_0005488a @ ram:0005488a  (38 bytes)

void FUN_ram_0005488a(undefined4 *param_1)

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
ram:0005488a  mov 0x1,r17
ram:0005488c  st.w r17,0x8[r6]
ram:00054890  st.w r0,0x4[r6]
ram:00054894  ori 0xfffe,r0,r16
ram:00054898  st.w r16,0x0[r6]
ram:0005489c  mov 0x6,r15
ram:0005489e  st.w r15,0xc[r6]
ram:000548a2  st.b r0,0x10[r6]
ram:000548a6  st.b r0,0x11[r6]
ram:000548aa  st.b r0,0x12[r6]
ram:000548ae  jmp [lp]
*/
