// CWodItem_SetIcon @ ram:0008a712  (34 bytes)

/* Data = icon code and variant */

void CWodItem_SetIcon(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0xd) = param_3;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008a712  zxb r7
ram:0008a714  zxb r8
ram:0008a716  st.b r7,0xc[r6]
ram:0008a71a  movea 0xc,r6,r16
ram:0008a71e  addi 0x1,r16,r17
ram:0008a722  st.b r8,0x0[r17]
ram:0008a726  mov 0x1,r15
ram:0008a728  st.b r15,0x5[r6]
ram:0008a72c  mov 0x1,r14
ram:0008a72e  st.b r14,0x8[r6]
ram:0008a732  jmp [lp]
*/
