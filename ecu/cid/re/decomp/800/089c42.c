// CWodItem_SetTwoBytesA @ ram:00089c42  (34 bytes)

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
ram:00089c42  zxb r7
ram:00089c44  zxb r8
ram:00089c46  st.b r7,0xc[r6]
ram:00089c4a  movea 0xc,r6,r16
ram:00089c4e  addi 0x1,r16,r17
ram:00089c52  st.b r8,0x0[r17]
ram:00089c56  mov 0x1,r15
ram:00089c58  st.b r15,0x5[r6]
ram:00089c5c  mov 0x1,r14
ram:00089c5e  st.b r14,0x8[r6]
ram:00089c62  jmp [lp]
*/
