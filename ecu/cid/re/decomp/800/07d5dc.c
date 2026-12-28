// CTestPageCc_Line2 @ ram:0007d5dc  (44 bytes)

/* Warn: warnings active after debounce */

void CTestPageCc_Line2(undefined4 param_1,undefined4 param_2)

{
  CTestPageCc_PrintLine(param_1,param_2,"Warn:",CFuCC_GetLatchedBits,2);
  return;
}


/* ---- disassembly ----
ram:0007d5dc  add -0x8,sp
ram:0007d5de  st.w lp,0x4[sp]
ram:0007d5e2  mov r6,r10
ram:0007d5e4  mov r7,r11
ram:0007d5e6  mov r10,r6
ram:0007d5e8  mov r11,r7
ram:0007d5ea  mov 0x88654,r9
ram:0007d5f0  mov 0x2,r17
ram:0007d5f2  st.w r17,0x0[sp]
ram:0007d5f6  mov 0xd14b0,r8
ram:0007d5fc  jarl 0x0007d416,lp
ram:0007d600  ld.w 0x4[sp],lp
ram:0007d604  add 0x8,sp
ram:0007d606  jmp [lp]
*/
