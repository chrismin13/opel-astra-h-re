// CSetLanguagePage_OnClose @ ram:0009a5e8  (54 bytes)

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
ram:0009a5e8  add -0x8,sp
ram:0009a5ea  st.w lp,0x4[sp]
ram:0009a5ee  st.w r29,0x0[sp]
ram:0009a5f2  mov r6,r29
ram:0009a5f4  ld.hu 0x90[r29],r17
ram:0009a5f8  movhi 0x10c,r0,r16
ram:0009a5fc  ld.hu 0x1ea4[r16],r16
ram:0009a600  cmp r16,r17
ram:0009a602  be 0x0009a60c
ram:0009a604  mov r29,r6
ram:0009a606  mov 0x0,r7
ram:0009a608  jarl 0x0009a064,lp
ram:0009a60c  LAB_ram_0009a60c: mov r29,r6
ram:0009a60e  jarl 0x0009a432,lp
ram:0009a612  ld.w 0x4[sp],lp
ram:0009a616  ld.w 0x0[sp],r29
ram:0009a61a  add 0x8,sp
ram:0009a61c  jmp [lp]
*/
