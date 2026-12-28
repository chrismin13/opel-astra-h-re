// CNaviPictogram_Reset @ ram:000575d0  (40 bytes)

/* copy of CCtrl_ResetAttr (4cd10), same code */

void CNaviPictogram_Reset(int param_1)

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
  return;
}


/* ---- disassembly ----
ram:000575d0  st.b r0,0x68[r6]
ram:000575d4  mov 0x1,r17
ram:000575d6  st.b r17,0x69[r6]
ram:000575da  st.b r0,0x6a[r6]
ram:000575de  st.b r0,0x71[r6]
ram:000575e2  st.w r0,0x6c[r6]
ram:000575e6  st.b r0,0x70[r6]
ram:000575ea  st.b r0,0xd[r6]
ram:000575ee  st.b r0,0x73[r6]
ram:000575f2  st.b r0,0x74[r6]
ram:000575f6  jmp [lp]
*/
