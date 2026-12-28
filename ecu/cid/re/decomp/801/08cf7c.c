// CWodMenu_SetAttribute @ ram:0008cf7c  (24 bytes)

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
ram:0008cf7c  zxh r7
ram:0008cf7e  ld.hu 0x8[r6],r17
ram:0008cf82  mov r7,r16
ram:0008cf84  cmp r16,r17
ram:0008cf86  be 0x0008cf92
ram:0008cf88  st.h r7,0x8[r6]
ram:0008cf8c  mov 0x1,r15
ram:0008cf8e  st.b r15,0x4[r6]
ram:0008cf92  LAB_ram_0008cf92: jmp [lp]
*/
