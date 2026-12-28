// FuBC_GetUnits @ ram:00072fd8  (28 bytes)

/* Unit setting */

undefined4 FuBC_GetUnits(void)

{
  undefined4 uVar1;
  
  uVar1 = SettingsDB_Instance();
  uVar1 = SettingsDB_GetUnits(uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:00072fd8  add -0x4,sp
ram:00072fda  st.w lp,0x0[sp]
ram:00072fde  jarl 0x0009cb10,lp
ram:00072fe2  mov r10,r6
ram:00072fe4  jarl 0x0009cbe4,lp
ram:00072fe8  mov r10,r11
ram:00072fea  mov r11,r10
ram:00072fec  ld.w 0x0[sp],lp
ram:00072ff0  add 0x4,sp
ram:00072ff2  jmp [lp]
*/
