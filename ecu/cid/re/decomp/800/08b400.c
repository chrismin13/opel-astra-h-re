// CWodList_SetListId @ ram:0008b400  (24 bytes)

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
ram:0008b400  zxh r7
ram:0008b402  mov r7,r17
ram:0008b404  ld.hu 0x3666[r6],r16
ram:0008b408  cmp r16,r17
ram:0008b40a  be 0x0008b416
ram:0008b40c  st.h r7,0x3666[r6]
ram:0008b410  mov 0x1,r15
ram:0008b412  st.b r15,0x8[r6]
ram:0008b416  LAB_ram_0008b416: jmp [lp]
*/
