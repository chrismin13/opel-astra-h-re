// FuBC_GetUnits @ ram:00073438  (28 bytes)

/* Unit setting */

undefined4 FuBC_GetUnits(void)

{
  undefined4 uVar1;
  
  uVar1 = SettingsDB_Instance();
  uVar1 = SettingsDB_GetUnits(uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:00073438  add -0x4,sp
ram:0007343a  st.w lp,0x0[sp]
ram:0007343e  jarl 0x0009d9c2,lp
ram:00073442  mov r10,r6
ram:00073444  jarl 0x0009da96,lp
ram:00073448  mov r10,r11
ram:0007344a  mov r11,r10
ram:0007344c  ld.w 0x0[sp],lp
ram:00073450  add 0x4,sp
ram:00073452  jmp [lp]
*/
