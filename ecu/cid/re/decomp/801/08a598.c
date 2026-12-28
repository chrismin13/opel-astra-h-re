// CWodItem_SetAttribute @ ram:0008a598  (24 bytes)

/* 16-bit attribute, marks the item as changed */

void CWodItem_SetAttribute(int param_1,short param_2)

{
  if (*(short *)(param_1 + 6) != param_2) {
    *(short *)(param_1 + 6) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008a598  zxh r7
ram:0008a59a  ld.hu 0x6[r6],r17
ram:0008a59e  mov r7,r16
ram:0008a5a0  cmp r16,r17
ram:0008a5a2  be 0x0008a5ae
ram:0008a5a4  st.h r7,0x6[r6]
ram:0008a5a8  mov 0x1,r15
ram:0008a5aa  st.b r15,0x8[r6]
ram:0008a5ae  LAB_ram_0008a5ae: jmp [lp]
*/
