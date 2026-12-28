// CTokenLine_Reset @ ram:000629e0  (48 bytes)

/* back to start values */

void CTokenLine_Reset(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  return;
}


/* ---- disassembly ----
ram:000629e0  st.b r0,0x68[r6]
ram:000629e4  mov 0x1,r17
ram:000629e6  st.b r17,0x69[r6]
ram:000629ea  st.b r0,0x6a[r6]
ram:000629ee  st.b r0,0x71[r6]
ram:000629f2  st.w r0,0x6c[r6]
ram:000629f6  st.b r0,0x70[r6]
ram:000629fa  st.b r0,0xd[r6]
ram:000629fe  st.b r0,0x73[r6]
ram:00062a02  st.b r0,0x74[r6]
ram:00062a06  st.w r0,0xc8[r6]
ram:00062a0a  st.b r0,0xcc[r6]
ram:00062a0e  jmp [lp]
*/
