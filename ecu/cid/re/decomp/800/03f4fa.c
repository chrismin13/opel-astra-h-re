// did_42_settings_a @ ram:0003f4fa  (42 bytes)

/* DID handled by 09F496 */

undefined1
did_42_settings_a(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  uVar1 = SettingsDB_AccessDefaultLanguage(param_2,*param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0003f4fa  add -0x4,sp
ram:0003f4fc  st.w lp,0x0[sp]
ram:0003f500  mov r7,r10
ram:0003f502  mov r8,r11
ram:0003f504  zxb r9
ram:0003f506  mov r10,r6
ram:0003f508  ld.bu 0x0[r11],r17
ram:0003f50c  mov r17,r7
ram:0003f50e  mov r9,r16
ram:0003f510  mov r16,r8
ram:0003f512  jarl 0x0009d6d2,lp
ram:0003f516  mov r10,r11
ram:0003f518  zxb r11
ram:0003f51a  mov r11,r10
ram:0003f51c  ld.w 0x0[sp],lp
ram:0003f520  add 0x4,sp
ram:0003f522  jmp [lp]
*/
