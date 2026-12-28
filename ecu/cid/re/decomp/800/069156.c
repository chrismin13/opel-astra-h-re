// eeprom_write_check @ ram:00069156  (60 bytes)

/* eeprom_write, then the area check */

undefined1 eeprom_write_check(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = eeprom_write(param_1,param_2,param_3);
  eeprom_report_areas();
  return uVar1;
}


/* ---- disassembly ----
ram:00069156  add -0x8,sp
ram:00069158  st.w lp,0x4[sp]
ram:0006915c  st.w r29,0x0[sp]
ram:00069160  mov r6,r10
ram:00069162  zxh r10
ram:00069164  mov r7,r12
ram:00069166  mov r8,r11
ram:00069168  zxh r11
ram:0006916a  mov r10,r17
ram:0006916c  mov r17,r6
ram:0006916e  mov r12,r7
ram:00069170  mov r11,r16
ram:00069172  mov r16,r8
ram:00069174  jarl 0x0006904e,lp
ram:00069178  mov r10,r29
ram:0006917a  jarl 0x00069c60,lp
ram:0006917e  mov r29,r15
ram:00069180  mov r15,r11
ram:00069182  zxb r11
ram:00069184  mov r11,r10
ram:00069186  ld.w 0x4[sp],lp
ram:0006918a  ld.w 0x0[sp],r29
ram:0006918e  add 0x8,sp
ram:00069190  jmp [lp]
*/
