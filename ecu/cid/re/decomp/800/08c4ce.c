// CWodMenu_SetAttribute @ ram:0008c4ce  (24 bytes)

/* 16-bit attribute */

void CWodMenu_SetAttribute(int param_1,short param_2)

{
  if (*(short *)(param_1 + 8) != param_2) {
    *(short *)(param_1 + 8) = param_2;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c4ce  zxh r7
ram:0008c4d0  ld.hu 0x8[r6],r17
ram:0008c4d4  mov r7,r16
ram:0008c4d6  cmp r16,r17
ram:0008c4d8  be 0x0008c4e4
ram:0008c4da  st.h r7,0x8[r6]
ram:0008c4de  mov 0x1,r15
ram:0008c4e0  st.b r15,0x4[r6]
ram:0008c4e4  LAB_ram_0008c4e4: jmp [lp]
*/
