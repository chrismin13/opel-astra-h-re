// FUN_ram_00054850 @ ram:00054850  (38 bytes)

void FUN_ram_00054850(undefined4 *param_1)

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
ram:00054850  mov 0x1,r17
ram:00054852  st.w r17,0x8[r6]
ram:00054856  st.w r0,0x4[r6]
ram:0005485a  ori 0xfffe,r0,r16
ram:0005485e  st.w r16,0x0[r6]
ram:00054862  mov 0x6,r15
ram:00054864  st.w r15,0xc[r6]
ram:00054868  st.b r0,0x10[r6]
ram:0005486c  st.b r0,0x11[r6]
ram:00054870  st.b r0,0x12[r6]
ram:00054874  jmp [lp]
*/
