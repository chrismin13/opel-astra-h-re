// CTyrePressurePage_SetUnitText @ ram:00078aba  (100 bytes)

/* Unit text bar or psi by the unit setting (0x74 metric, 0x75 others) */

void CTyrePressurePage_SetUnitText(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  CWodTextItem_SetTextId(param_1 + 0xcc,0x73);
  uVar1 = SettingsDB_Instance();
  iVar2 = SettingsDB_GetUnits(uVar1);
  if (iVar2 == 0) {
    uVar1 = get_string(&language_now,0x74);
    CWodTextItem_SetTextZ(param_1 + 0x1dc,uVar1);
  }
  else {
    uVar1 = get_string(&language_now,0x75);
    CWodTextItem_SetTextZ(param_1 + 0x1dc,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:00078aba  add -0x8,sp
ram:00078abc  st.w lp,0x4[sp]
ram:00078ac0  st.w r29,0x0[sp]
ram:00078ac4  mov r6,r29
ram:00078ac6  movea 0xcc,r29,r6
ram:00078aca  movea 0x73,r0,r7
ram:00078ace  jarl 0x00089d62,lp
ram:00078ad2  jarl 0x0009cb10,lp
ram:00078ad6  mov r10,r6
ram:00078ad8  jarl 0x0009cbe4,lp
ram:00078adc  cmp r0,r10
ram:00078ade  bne 0x00078afa
ram:00078ae0  mov 0x10c1ea0,r6
ram:00078ae6  movea 0x74,r0,r7
ram:00078aea  jarl 0x000a2afa,lp
ram:00078aee  movea 0x1dc,r29,r6
ram:00078af2  mov r10,r7
ram:00078af4  jarl 0x00089d30,lp
ram:00078af8  br 0x00078b12
ram:00078afa  LAB_ram_00078afa: mov 0x10c1ea0,r6
ram:00078b00  movea 0x75,r0,r7
ram:00078b04  jarl 0x000a2afa,lp
ram:00078b08  movea 0x1dc,r29,r6
ram:00078b0c  mov r10,r7
ram:00078b0e  jarl 0x00089d30,lp
ram:00078b12  LAB_ram_00078b12: ld.w 0x4[sp],lp
ram:00078b16  ld.w 0x0[sp],r29
ram:00078b1a  add 0x8,sp
ram:00078b1c  jmp [lp]
*/
