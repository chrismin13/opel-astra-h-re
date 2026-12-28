// CWodPage_SetAttribute @ ram:0008dace  (24 bytes)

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
ram:0008dace  zxh r7
ram:0008dad0  ld.hu 0x10[r6],r17
ram:0008dad4  mov r7,r16
ram:0008dad6  cmp r16,r17
ram:0008dad8  be 0x0008dae4
ram:0008dada  st.h r7,0x10[r6]
ram:0008dade  mov 0x1,r15
ram:0008dae0  st.b r15,0x9[r6]
ram:0008dae4  LAB_ram_0008dae4: jmp [lp]
*/
