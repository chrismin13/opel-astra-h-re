// CTestPageBc_IsFuelCutOff @ ram:0007ce36  (38 bytes)

/* Fuel cut-off flag */

undefined1 CTestPageBc_IsFuelCutOff(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FuBC_get();
  iVar3 = FuBC_GetInstConsumption(uVar2);
  uVar1 = CInputFuelCutOff_Get(iVar3 + 0xf8);
  return uVar1;
}


/* ---- disassembly ----
ram:0007ce36  add -0x4,sp
ram:0007ce38  st.w lp,0x0[sp]
ram:0007ce3c  jarl 0x00071a1c,lp
ram:0007ce40  mov r10,r6
ram:0007ce42  jarl 0x00072fc0,lp
ram:0007ce46  movea 0xf8,r10,r6
ram:0007ce4a  jarl 0x0007a16e,lp
ram:0007ce4e  mov r10,r11
ram:0007ce50  zxb r11
ram:0007ce52  mov r11,r10
ram:0007ce54  ld.w 0x0[sp],lp
ram:0007ce58  add 0x4,sp
ram:0007ce5a  jmp [lp]
*/
