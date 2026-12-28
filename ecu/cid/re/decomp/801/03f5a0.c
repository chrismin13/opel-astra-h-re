// did_43_settings_b @ ram:0003f5a0  (42 bytes)

/* DID handled by 09F508 */

undefined1
did_43_settings_b(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  uVar1 = SettingsDB_AccessDefaultUnits(param_2,*param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0003f5a0  add -0x4,sp
ram:0003f5a2  st.w lp,0x0[sp]
ram:0003f5a6  mov r7,r10
ram:0003f5a8  mov r8,r11
ram:0003f5aa  zxb r9
ram:0003f5ac  mov r10,r6
ram:0003f5ae  ld.bu 0x0[r11],r17
ram:0003f5b2  mov r17,r7
ram:0003f5b4  mov r9,r16
ram:0003f5b6  mov r16,r8
ram:0003f5b8  jarl 0x0009e5f6,lp
ram:0003f5bc  mov r10,r11
ram:0003f5be  zxb r11
ram:0003f5c0  mov r11,r10
ram:0003f5c2  ld.w 0x0[sp],lp
ram:0003f5c6  add 0x4,sp
ram:0003f5c8  jmp [lp]
*/
