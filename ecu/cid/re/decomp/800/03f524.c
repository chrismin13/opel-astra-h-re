// did_43_settings_b @ ram:0003f524  (42 bytes)

/* DID handled by 09F508 */

undefined1
did_43_settings_b(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  uVar1 = SettingsDB_AccessDefaultUnits(param_2,*param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0003f524  add -0x4,sp
ram:0003f526  st.w lp,0x0[sp]
ram:0003f52a  mov r7,r10
ram:0003f52c  mov r8,r11
ram:0003f52e  zxb r9
ram:0003f530  mov r10,r6
ram:0003f532  ld.bu 0x0[r11],r17
ram:0003f536  mov r17,r7
ram:0003f538  mov r9,r16
ram:0003f53a  mov r16,r8
ram:0003f53c  jarl 0x0009d744,lp
ram:0003f540  mov r10,r11
ram:0003f542  zxb r11
ram:0003f544  mov r11,r10
ram:0003f546  ld.w 0x0[sp],lp
ram:0003f54a  add 0x4,sp
ram:0003f54c  jmp [lp]
*/
