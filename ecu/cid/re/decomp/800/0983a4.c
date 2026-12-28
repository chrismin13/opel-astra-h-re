// CFuSettings_Init @ ram:000983a4  (110 bytes)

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
ram:000983a4  add -0x8,sp
ram:000983a6  st.w lp,0x4[sp]
ram:000983aa  st.w r29,0x0[sp]
ram:000983ae  mov r6,r29
ram:000983b0  jarl 0x0009cb10,lp
ram:000983b4  mov r10,r6
ram:000983b6  jarl 0x0009ceae,lp
ram:000983ba  movea 0x19,r0,r6
ram:000983be  mov 0x0,r7
ram:000983c0  mov 0xa,r8
ram:000983c2  jarl 0x00039632,lp
ram:000983c6  movea 0xfc,r0,r6
ram:000983ca  mov 0x0,r7
ram:000983cc  mov 0xa,r8
ram:000983ce  jarl 0x00039632,lp
ram:000983d2  movea 0x62e8,r29,r6
ram:000983d6  jarl 0x0009bdb4,lp
ram:000983da  movea 0x80,r29,r6
ram:000983de  jarl 0x0009c440,lp
ram:000983e2  jarl 0x0001930e,lp
ram:000983e6  mov r10,r17
ram:000983e8  ori 0x2000,r17,r16
ram:000983ec  mov r16,r15
ram:000983ee  zxh r15
ram:000983f0  mov r15,r14
ram:000983f2  mov r14,r6
ram:000983f4  jarl 0x000192c0,lp
ram:000983f8  movea 0x19,r0,r6
ram:000983fc  movea 0x12c,r0,r7
ram:00098400  mov 0xa,r8
ram:00098402  jarl 0x0003a01e,lp
ram:00098406  ld.w 0x4[sp],lp
ram:0009840a  ld.w 0x0[sp],r29
ram:0009840e  add 0x8,sp
ram:00098410  jmp [lp]
*/
