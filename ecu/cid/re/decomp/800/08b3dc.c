// CWodList_SetSelection @ ram:0008b3dc  (24 bytes)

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
ram:0008b3dc  zxh r7
ram:0008b3de  mov r7,r17
ram:0008b3e0  ld.hu 0x366c[r6],r16
ram:0008b3e4  cmp r16,r17
ram:0008b3e6  be 0x0008b3f2
ram:0008b3e8  st.h r7,0x366c[r6]
ram:0008b3ec  mov 0x1,r15
ram:0008b3ee  st.b r15,0x8[r6]
ram:0008b3f2  LAB_ram_0008b3f2: jmp [lp]
*/
