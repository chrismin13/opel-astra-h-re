// CWodItem_SetIconCode @ ram:0008a734  (32 bytes)

/* Data = icon code, variant 0 */

void CWodItem_SetIconCode(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008a734  zxb r7
ram:0008a736  st.b r7,0xc[r6]
ram:0008a73a  movea 0xc,r6,r16
ram:0008a73e  addi 0x1,r16,r17
ram:0008a742  st.b r0,0x0[r17]
ram:0008a746  mov 0x1,r15
ram:0008a748  st.b r15,0x5[r6]
ram:0008a74c  mov 0x1,r14
ram:0008a74e  st.b r14,0x8[r6]
ram:0008a752  jmp [lp]
*/
