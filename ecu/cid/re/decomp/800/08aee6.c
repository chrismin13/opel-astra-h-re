// CWodSpeller_SetValue @ ram:0008aee6  (24 bytes)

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
ram:0008aee6  sxh r7
ram:0008aee8  ld.h 0xdc[r6],r17
ram:0008aeec  mov r7,r16
ram:0008aeee  cmp r16,r17
ram:0008aef0  be 0x0008aefc
ram:0008aef2  st.h r7,0xdc[r6]
ram:0008aef6  mov 0x1,r15
ram:0008aef8  st.b r15,0x8[r6]
ram:0008aefc  LAB_ram_0008aefc: jmp [lp]
*/
