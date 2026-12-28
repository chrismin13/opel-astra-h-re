// CSetDayNightPage_OnSettingsChanged @ ram:0009b640  (54 bytes)

/* Moves the mark */

void CSetDayNightPage_OnSettingsChanged(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 0x10) != 0) {
    uVar1 = SettingsDB_Instance();
    uVar1 = SettingsDB_GetDayNight(uVar1);
    CSetDayNightPage_SetMark(param_1,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0009b640  add -0x8,sp
ram:0009b642  st.w lp,0x4[sp]
ram:0009b646  st.w r29,0x0[sp]
ram:0009b64a  mov r6,r29
ram:0009b64c  zxh r7
ram:0009b64e  mov r7,r17
ram:0009b650  andi 0x10,r17,r16
ram:0009b654  cmp r0,r16
ram:0009b656  be 0x0009b66a
ram:0009b658  jarl 0x0009d9c2,lp
ram:0009b65c  mov r10,r6
ram:0009b65e  jarl 0x0009daaa,lp
ram:0009b662  mov r29,r6
ram:0009b664  mov r10,r7
ram:0009b666  jarl 0x0009b676,lp
ram:0009b66a  LAB_ram_0009b66a: ld.w 0x4[sp],lp
ram:0009b66e  ld.w 0x0[sp],r29
ram:0009b672  add 0x8,sp
ram:0009b674  jmp [lp]
*/
