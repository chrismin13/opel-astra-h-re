// CSetLanguagePage_OnClose @ ram:0009b49a  (54 bytes)

/* Fills again if the language set changed */

void CSetLanguagePage_OnClose(int param_1)

{
  if (*(short *)(param_1 + 0x90) != language_set_now) {
    CSetLanguagePage_FillList(param_1,0);
  }
  CSetLanguagePage_Close(param_1);
  return;
}


/* ---- disassembly ----
ram:0009b49a  add -0x8,sp
ram:0009b49c  st.w lp,0x4[sp]
ram:0009b4a0  st.w r29,0x0[sp]
ram:0009b4a4  mov r6,r29
ram:0009b4a6  ld.hu 0x90[r29],r17
ram:0009b4aa  movhi 0x10c,r0,r16
ram:0009b4ae  ld.hu 0x27cc[r16],r16
ram:0009b4b2  cmp r16,r17
ram:0009b4b4  be 0x0009b4be
ram:0009b4b6  mov r29,r6
ram:0009b4b8  mov 0x0,r7
ram:0009b4ba  jarl 0x0009af16,lp
ram:0009b4be  LAB_ram_0009b4be: mov r29,r6
ram:0009b4c0  jarl 0x0009b2e4,lp
ram:0009b4c4  ld.w 0x4[sp],lp
ram:0009b4c8  ld.w 0x0[sp],r29
ram:0009b4cc  add 0x8,sp
ram:0009b4ce  jmp [lp]
*/
