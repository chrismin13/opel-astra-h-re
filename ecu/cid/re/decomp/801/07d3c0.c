// CTestPageBc_IsFuelCutOff @ ram:0007d3c0  (38 bytes)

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
ram:0007d3c0  add -0x4,sp
ram:0007d3c2  st.w lp,0x0[sp]
ram:0007d3c6  jarl 0x00071dc2,lp
ram:0007d3ca  mov r10,r6
ram:0007d3cc  jarl 0x00073420,lp
ram:0007d3d0  movea 0xf8,r10,r6
ram:0007d3d4  jarl 0x0007a6f8,lp
ram:0007d3d8  mov r10,r11
ram:0007d3da  zxb r11
ram:0007d3dc  mov r11,r10
ram:0007d3de  ld.w 0x0[sp],lp
ram:0007d3e2  add 0x4,sp
ram:0007d3e4  jmp [lp]
*/
