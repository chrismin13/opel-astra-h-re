// CWodItem_SetIcon @ ram:00089c64  (34 bytes)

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
ram:00089c64  zxb r7
ram:00089c66  zxb r8
ram:00089c68  st.b r7,0xc[r6]
ram:00089c6c  movea 0xc,r6,r16
ram:00089c70  addi 0x1,r16,r17
ram:00089c74  st.b r8,0x0[r17]
ram:00089c78  mov 0x1,r15
ram:00089c7a  st.b r15,0x5[r6]
ram:00089c7e  mov 0x1,r14
ram:00089c80  st.b r14,0x8[r6]
ram:00089c84  jmp [lp]
*/
