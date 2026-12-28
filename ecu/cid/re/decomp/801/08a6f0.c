// CWodItem_SetTwoBytesA @ ram:0008a6f0  (34 bytes)

/* Data = two bytes */

void CWodItem_SetTwoBytesA(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0xd) = param_3;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008a6f0  zxb r7
ram:0008a6f2  zxb r8
ram:0008a6f4  st.b r7,0xc[r6]
ram:0008a6f8  movea 0xc,r6,r16
ram:0008a6fc  addi 0x1,r16,r17
ram:0008a700  st.b r8,0x0[r17]
ram:0008a704  mov 0x1,r15
ram:0008a706  st.b r15,0x5[r6]
ram:0008a70a  mov 0x1,r14
ram:0008a70c  st.b r14,0x8[r6]
ram:0008a710  jmp [lp]
*/
