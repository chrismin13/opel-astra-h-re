// CWodItem_SetAttribute @ ram:00089aea  (24 bytes)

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
ram:00089aea  zxh r7
ram:00089aec  ld.hu 0x6[r6],r17
ram:00089af0  mov r7,r16
ram:00089af2  cmp r16,r17
ram:00089af4  be 0x00089b00
ram:00089af6  st.h r7,0x6[r6]
ram:00089afa  mov 0x1,r15
ram:00089afc  st.b r15,0x8[r6]
ram:00089b00  LAB_ram_00089b00: jmp [lp]
*/
