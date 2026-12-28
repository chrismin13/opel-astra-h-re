// CidLcdTempCalc_CalcTemp @ ram:000475c6  (48 bytes)

/* From the AD value */

int CidLcdTempCalc_CalcTemp(undefined4 *param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = TempCalcBase_CalcAdRatio(param_1,*param_1);
  sVar1 = CidLcdTempCalc_RatioToTemp(param_1,uVar2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000475c6  add -0x8,sp
ram:000475c8  st.w lp,0x4[sp]
ram:000475cc  st.w r29,0x0[sp]
ram:000475d0  mov r6,r29
ram:000475d2  mov r29,r6
ram:000475d4  ld.w 0x0[r29],r7
ram:000475d8  jarl 0x00045f74,lp
ram:000475dc  mov r29,r6
ram:000475de  mov r10,r7
ram:000475e0  jarl 0x0004750c,lp
ram:000475e4  mov r10,r11
ram:000475e6  sxh r11
ram:000475e8  mov r11,r10
ram:000475ea  ld.w 0x4[sp],lp
ram:000475ee  ld.w 0x0[sp],r29
ram:000475f2  add 0x8,sp
ram:000475f4  jmp [lp]
*/
