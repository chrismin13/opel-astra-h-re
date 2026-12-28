// CidLcdTempCalc_CalcTemp @ ram:000474bc  (48 bytes)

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
ram:000474bc  add -0x8,sp
ram:000474be  st.w lp,0x4[sp]
ram:000474c2  st.w r29,0x0[sp]
ram:000474c6  mov r6,r29
ram:000474c8  mov r29,r6
ram:000474ca  ld.w 0x0[r29],r7
ram:000474ce  jarl 0x00045e88,lp
ram:000474d2  mov r29,r6
ram:000474d4  mov r10,r7
ram:000474d6  jarl 0x00047402,lp
ram:000474da  mov r10,r11
ram:000474dc  sxh r11
ram:000474de  mov r11,r10
ram:000474e0  ld.w 0x4[sp],lp
ram:000474e4  ld.w 0x0[sp],r29
ram:000474e8  add 0x8,sp
ram:000474ea  jmp [lp]
*/
