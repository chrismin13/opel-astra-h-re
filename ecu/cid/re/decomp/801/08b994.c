// CWodSpeller_SetValue @ ram:0008b994  (24 bytes)

/* 16-bit value */

void CWodSpeller_SetValue(int param_1,short param_2)

{
  if (*(short *)(param_1 + 0xdc) != param_2) {
    *(short *)(param_1 + 0xdc) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b994  sxh r7
ram:0008b996  ld.h 0xdc[r6],r17
ram:0008b99a  mov r7,r16
ram:0008b99c  cmp r16,r17
ram:0008b99e  be 0x0008b9aa
ram:0008b9a0  st.h r7,0xdc[r6]
ram:0008b9a4  mov 0x1,r15
ram:0008b9a6  st.b r15,0x8[r6]
ram:0008b9aa  LAB_ram_0008b9aa: jmp [lp]
*/
