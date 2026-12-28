// CWodList_SetListId @ ram:0008beae  (24 bytes)

/* List number */

void CWodList_SetListId(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x3666)) {
    *(short *)(param_1 + 0x3666) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008beae  zxh r7
ram:0008beb0  mov r7,r17
ram:0008beb2  ld.hu 0x3666[r6],r16
ram:0008beb6  cmp r16,r17
ram:0008beb8  be 0x0008bec4
ram:0008beba  st.h r7,0x3666[r6]
ram:0008bebe  mov 0x1,r15
ram:0008bec0  st.b r15,0x8[r6]
ram:0008bec4  LAB_ram_0008bec4: jmp [lp]
*/
