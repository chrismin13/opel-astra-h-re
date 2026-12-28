// eeprom_write_flush_check @ ram:0006929a  (60 bytes)

/* eeprom_write_flush, then the area check */

undefined1 eeprom_write_flush_check(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = eeprom_write_flush(param_1,param_2,param_3);
  eeprom_report_areas();
  return uVar1;
}


/* ---- disassembly ----
ram:0006929a  add -0x8,sp
ram:0006929c  st.w lp,0x4[sp]
ram:000692a0  st.w r29,0x0[sp]
ram:000692a4  mov r6,r10
ram:000692a6  zxh r10
ram:000692a8  mov r7,r12
ram:000692aa  mov r8,r11
ram:000692ac  zxh r11
ram:000692ae  mov r10,r17
ram:000692b0  mov r17,r6
ram:000692b2  mov r12,r7
ram:000692b4  mov r11,r16
ram:000692b6  mov r16,r8
ram:000692b8  jarl 0x00069212,lp
ram:000692bc  mov r10,r29
ram:000692be  jarl 0x00069dc8,lp
ram:000692c2  mov r29,r15
ram:000692c4  mov r15,r11
ram:000692c6  zxb r11
ram:000692c8  mov r11,r10
ram:000692ca  ld.w 0x4[sp],lp
ram:000692ce  ld.w 0x0[sp],r29
ram:000692d2  add 0x8,sp
ram:000692d4  jmp [lp]
*/
