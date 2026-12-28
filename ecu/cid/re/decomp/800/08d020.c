// CWodPage_SetAttribute @ ram:0008d020  (24 bytes)

/* 16-bit attribute */

void CWodPage_SetAttribute(int param_1,short param_2)

{
  if (*(short *)(param_1 + 0x10) != param_2) {
    *(short *)(param_1 + 0x10) = param_2;
    *(undefined1 *)(param_1 + 9) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008d020  zxh r7
ram:0008d022  ld.hu 0x10[r6],r17
ram:0008d026  mov r7,r16
ram:0008d028  cmp r16,r17
ram:0008d02a  be 0x0008d036
ram:0008d02c  st.h r7,0x10[r6]
ram:0008d030  mov 0x1,r15
ram:0008d032  st.b r15,0x9[r6]
ram:0008d036  LAB_ram_0008d036: jmp [lp]
*/
