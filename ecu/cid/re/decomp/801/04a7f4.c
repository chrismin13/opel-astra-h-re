// CCtrl_SetAttr @ ram:0004a7f4  (74 bytes)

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
ram:0004a7f4  ld.bu 0x72[r6],r17
ram:0004a7f8  and r17,r7
ram:0004a7fa  andi 0x10,r7,r14
ram:0004a7fe  setfne r10
ram:0004a802  st.b r10,0x68[r6]
ram:0004a806  andi 0x40,r7,r10
ram:0004a80a  setfne r10
ram:0004a80e  st.b r10,0x69[r6]
ram:0004a812  andi 0x80,r7,r15
ram:0004a816  setfne r10
ram:0004a81a  st.b r10,0x6a[r6]
ram:0004a81e  andi 0x20,r7,r16
ram:0004a822  setfne r10
ram:0004a826  st.b r10,0x71[r6]
ram:0004a82a  andi 0x1,r7,r12
ram:0004a82e  st.w r12,0x6c[r6]
ram:0004a832  andi 0x6,r7,r14
ram:0004a836  sar 0x1,r14
ram:0004a838  st.b r14,0x70[r6]
ram:0004a83c  jmp [lp]
*/
