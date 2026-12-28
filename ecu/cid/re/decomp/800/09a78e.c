// CSetDayNightPage_OnSettingsChanged @ ram:0009a78e  (54 bytes)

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
ram:0009a78e  add -0x8,sp
ram:0009a790  st.w lp,0x4[sp]
ram:0009a794  st.w r29,0x0[sp]
ram:0009a798  mov r6,r29
ram:0009a79a  zxh r7
ram:0009a79c  mov r7,r17
ram:0009a79e  andi 0x10,r17,r16
ram:0009a7a2  cmp r0,r16
ram:0009a7a4  be 0x0009a7b8
ram:0009a7a6  jarl 0x0009cb10,lp
ram:0009a7aa  mov r10,r6
ram:0009a7ac  jarl 0x0009cbf8,lp
ram:0009a7b0  mov r29,r6
ram:0009a7b2  mov r10,r7
ram:0009a7b4  jarl 0x0009a7c4,lp
ram:0009a7b8  LAB_ram_0009a7b8: ld.w 0x4[sp],lp
ram:0009a7bc  ld.w 0x0[sp],r29
ram:0009a7c0  add 0x8,sp
ram:0009a7c2  jmp [lp]
*/
