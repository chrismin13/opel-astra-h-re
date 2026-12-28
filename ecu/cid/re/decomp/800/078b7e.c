// CTyrePressurePage_SetValues @ ram:00078b7e  (88 bytes)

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
ram:00078b7e  add -0xc,sp
ram:00078b80  st.w lp,0x8[sp]
ram:00078b84  st.w r28,0x4[sp]
ram:00078b88  st.w r29,0x0[sp]
ram:00078b8c  mov r6,r29
ram:00078b8e  mov r7,r28
ram:00078b90  movea 0x2fc,r29,r6
ram:00078b94  ld.w 0x0[r28],r7
ram:00078b98  jarl 0x00089d30,lp
ram:00078b9c  movea 0x40c,r29,r6
ram:00078ba0  ld.w 0x4[r28],r7
ram:00078ba4  jarl 0x00089d30,lp
ram:00078ba8  movea 0x51c,r29,r6
ram:00078bac  ld.w 0x8[r28],r7
ram:00078bb0  jarl 0x00089d30,lp
ram:00078bb4  movea 0x62c,r29,r6
ram:00078bb8  ld.w 0xc[r28],r7
ram:00078bbc  jarl 0x00089d30,lp
ram:00078bc0  mov r29,r6
ram:00078bc2  jarl 0x00078aba,lp
ram:00078bc6  ld.w 0x8[sp],lp
ram:00078bca  ld.w 0x0[sp],r29
ram:00078bce  ld.w 0x4[sp],r28
ram:00078bd2  add 0xc,sp
ram:00078bd4  jmp [lp]
*/
