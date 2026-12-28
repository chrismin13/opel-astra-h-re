// did_42_settings_a @ ram:0003f576  (42 bytes)

/* DID handled by 09F496 */

undefined1
did_42_settings_a(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  uVar1 = SettingsDB_AccessDefaultLanguage(param_2,*param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0003f576  add -0x4,sp
ram:0003f578  st.w lp,0x0[sp]
ram:0003f57c  mov r7,r10
ram:0003f57e  mov r8,r11
ram:0003f580  zxb r9
ram:0003f582  mov r10,r6
ram:0003f584  ld.bu 0x0[r11],r17
ram:0003f588  mov r17,r7
ram:0003f58a  mov r9,r16
ram:0003f58c  mov r16,r8
ram:0003f58e  jarl 0x0009e584,lp
ram:0003f592  mov r10,r11
ram:0003f594  zxb r11
ram:0003f596  mov r11,r10
ram:0003f598  ld.w 0x0[sp],lp
ram:0003f59c  add 0x4,sp
ram:0003f59e  jmp [lp]
*/
