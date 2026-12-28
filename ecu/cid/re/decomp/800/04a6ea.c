// CCtrl_SetAttr @ ram:0004a6ea  (74 bytes)

/* takes over an attribute byte, masked by +72 */

void CCtrl_SetAttr(int param_1,uint param_2)

{
  param_2 = param_2 & *(byte *)(param_1 + 0x72);
  *(bool *)(param_1 + 0x68) = (param_2 & 0x10) != 0;
  *(bool *)(param_1 + 0x69) = (param_2 & 0x40) != 0;
  *(bool *)(param_1 + 0x6a) = (param_2 & 0x80) != 0;
  *(bool *)(param_1 + 0x71) = (param_2 & 0x20) != 0;
  *(uint *)(param_1 + 0x6c) = param_2 & 1;
  *(char *)(param_1 + 0x70) = (char)((int)(param_2 & 6) >> 1);
  return;
}


/* ---- disassembly ----
ram:0004a6ea  ld.bu 0x72[r6],r17
ram:0004a6ee  and r17,r7
ram:0004a6f0  andi 0x10,r7,r14
ram:0004a6f4  setfne r10
ram:0004a6f8  st.b r10,0x68[r6]
ram:0004a6fc  andi 0x40,r7,r10
ram:0004a700  setfne r10
ram:0004a704  st.b r10,0x69[r6]
ram:0004a708  andi 0x80,r7,r15
ram:0004a70c  setfne r10
ram:0004a710  st.b r10,0x6a[r6]
ram:0004a714  andi 0x20,r7,r16
ram:0004a718  setfne r10
ram:0004a71c  st.b r10,0x71[r6]
ram:0004a720  andi 0x1,r7,r12
ram:0004a724  st.w r12,0x6c[r6]
ram:0004a728  andi 0x6,r7,r14
ram:0004a72c  sar 0x1,r14
ram:0004a72e  st.b r14,0x70[r6]
ram:0004a732  jmp [lp]
*/
