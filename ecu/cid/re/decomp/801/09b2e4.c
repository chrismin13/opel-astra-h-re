// CSetLanguagePage_Close @ ram:0009b2e4  (40 bytes)

/* Closed look */

void CSetLanguagePage_Close(int param_1)

{
  CWodItem_SetAttribute(param_1 + 0x2f8,&LAB_ram_00008128);
  *(undefined1 *)(param_1 + 0x8d) = 0;
  return;
}


/* ---- disassembly ----
ram:0009b2e4  add -0x8,sp
ram:0009b2e6  st.w lp,0x4[sp]
ram:0009b2ea  st.w r29,0x0[sp]
ram:0009b2ee  mov r6,r29
ram:0009b2f0  movea 0x2f8,r29,r6
ram:0009b2f4  ori 0x8128,r0,r7
ram:0009b2f8  jarl 0x0008a598,lp
ram:0009b2fc  st.b r0,0x8d[r29]
ram:0009b300  ld.w 0x4[sp],lp
ram:0009b304  ld.w 0x0[sp],r29
ram:0009b308  add 0x8,sp
ram:0009b30a  jmp [lp]
*/
