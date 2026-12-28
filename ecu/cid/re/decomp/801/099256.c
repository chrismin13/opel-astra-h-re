// CFuSettings_Init @ ram:00099256  (110 bytes)

/* Settings database, both screens, 300 ms alarm */

void CFuSettings_Init(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar2 = SettingsDB_Instance();
  SettingsDB_Init(uVar2);
  alarm_register(0x19,0,10);
  alarm_register(0xfc,0,10);
  CSettingsRootScreen_Setup(param_1 + 0x62e8);
  CSettingsScreen_Setup(param_1 + 0x80);
  uVar1 = raw_696_b6_7_get();
  raw_696_b6_7_set(uVar1 | 0x2000);
  alarm_set(0x19,300,10);
  return;
}


/* ---- disassembly ----
ram:00099256  add -0x8,sp
ram:00099258  st.w lp,0x4[sp]
ram:0009925c  st.w r29,0x0[sp]
ram:00099260  mov r6,r29
ram:00099262  jarl 0x0009d9c2,lp
ram:00099266  mov r10,r6
ram:00099268  jarl 0x0009dd60,lp
ram:0009926c  movea 0x19,r0,r6
ram:00099270  mov 0x0,r7
ram:00099272  mov 0xa,r8
ram:00099274  jarl 0x00039650,lp
ram:00099278  movea 0xfc,r0,r6
ram:0009927c  mov 0x0,r7
ram:0009927e  mov 0xa,r8
ram:00099280  jarl 0x00039650,lp
ram:00099284  movea 0x62e8,r29,r6
ram:00099288  jarl 0x0009cc66,lp
ram:0009928c  movea 0x80,r29,r6
ram:00099290  jarl 0x0009d2f2,lp
ram:00099294  jarl 0x0001930e,lp
ram:00099298  mov r10,r17
ram:0009929a  ori 0x2000,r17,r16
ram:0009929e  mov r16,r15
ram:000992a0  zxh r15
ram:000992a2  mov r15,r14
ram:000992a4  mov r14,r6
ram:000992a6  jarl 0x000192c0,lp
ram:000992aa  movea 0x19,r0,r6
ram:000992ae  movea 0x12c,r0,r7
ram:000992b2  mov 0xa,r8
ram:000992b4  jarl 0x0003a03c,lp
ram:000992b8  ld.w 0x4[sp],lp
ram:000992bc  ld.w 0x0[sp],r29
ram:000992c0  add 0x8,sp
ram:000992c2  jmp [lp]
*/
