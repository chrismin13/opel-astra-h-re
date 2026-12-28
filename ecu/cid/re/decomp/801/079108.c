// CTyrePressurePage_SetValues @ ram:00079108  (88 bytes)

/* Four texts from the tyre pressure task */

void CTyrePressurePage_SetValues(int param_1,undefined4 *param_2)

{
  CWodTextItem_SetTextZ(param_1 + 0x2fc,*param_2);
  CWodTextItem_SetTextZ(param_1 + 0x40c,param_2[1]);
  CWodTextItem_SetTextZ(param_1 + 0x51c,param_2[2]);
  CWodTextItem_SetTextZ(param_1 + 0x62c,param_2[3]);
  CTyrePressurePage_SetUnitText(param_1);
  return;
}


/* ---- disassembly ----
ram:00079108  add -0xc,sp
ram:0007910a  st.w lp,0x8[sp]
ram:0007910e  st.w r28,0x4[sp]
ram:00079112  st.w r29,0x0[sp]
ram:00079116  mov r6,r29
ram:00079118  mov r7,r28
ram:0007911a  movea 0x2fc,r29,r6
ram:0007911e  ld.w 0x0[r28],r7
ram:00079122  jarl 0x0008a7de,lp
ram:00079126  movea 0x40c,r29,r6
ram:0007912a  ld.w 0x4[r28],r7
ram:0007912e  jarl 0x0008a7de,lp
ram:00079132  movea 0x51c,r29,r6
ram:00079136  ld.w 0x8[r28],r7
ram:0007913a  jarl 0x0008a7de,lp
ram:0007913e  movea 0x62c,r29,r6
ram:00079142  ld.w 0xc[r28],r7
ram:00079146  jarl 0x0008a7de,lp
ram:0007914a  mov r29,r6
ram:0007914c  jarl 0x00079044,lp
ram:00079150  ld.w 0x8[sp],lp
ram:00079154  ld.w 0x0[sp],r29
ram:00079158  ld.w 0x4[sp],r28
ram:0007915c  add 0xc,sp
ram:0007915e  jmp [lp]
*/
