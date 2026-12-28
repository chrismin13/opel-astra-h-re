// CWodList_SetSelection @ ram:0008be8a  (24 bytes)

/* Selected row; inferred: read in the code, not tried in the emulator */

void CWodList_SetSelection(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x366c)) {
    *(short *)(param_1 + 0x366c) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008be8a  zxh r7
ram:0008be8c  mov r7,r17
ram:0008be8e  ld.hu 0x366c[r6],r16
ram:0008be92  cmp r16,r17
ram:0008be94  be 0x0008bea0
ram:0008be96  st.h r7,0x366c[r6]
ram:0008be9a  mov 0x1,r15
ram:0008be9c  st.b r15,0x8[r6]
ram:0008bea0  LAB_ram_0008bea0: jmp [lp]
*/
