// CWodItem_SetIconCode @ ram:00089c86  (32 bytes)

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
ram:00089c86  zxb r7
ram:00089c88  st.b r7,0xc[r6]
ram:00089c8c  movea 0xc,r6,r16
ram:00089c90  addi 0x1,r16,r17
ram:00089c94  st.b r0,0x0[r17]
ram:00089c98  mov 0x1,r15
ram:00089c9a  st.b r15,0x5[r6]
ram:00089c9e  mov 0x1,r14
ram:00089ca0  st.b r14,0x8[r6]
ram:00089ca4  jmp [lp]
*/
