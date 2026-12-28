// eeprom_write_flush_check @ ram:00069192  (60 bytes)

/* eeprom_write_flush, then the area check */

undefined1 eeprom_write_flush_check(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = eeprom_write_flush(param_1,param_2,param_3);
  eeprom_report_areas();
  return uVar1;
}


/* ---- disassembly ----
ram:00069192  add -0x8,sp
ram:00069194  st.w lp,0x4[sp]
ram:00069198  st.w r29,0x0[sp]
ram:0006919c  mov r6,r10
ram:0006919e  zxh r10
ram:000691a0  mov r7,r12
ram:000691a2  mov r8,r11
ram:000691a4  zxh r11
ram:000691a6  mov r10,r17
ram:000691a8  mov r17,r6
ram:000691aa  mov r12,r7
ram:000691ac  mov r11,r16
ram:000691ae  mov r16,r8
ram:000691b0  jarl 0x0006910a,lp
ram:000691b4  mov r10,r29
ram:000691b6  jarl 0x00069c60,lp
ram:000691ba  mov r29,r15
ram:000691bc  mov r15,r11
ram:000691be  zxb r11
ram:000691c0  mov r11,r10
ram:000691c2  ld.w 0x4[sp],lp
ram:000691c6  ld.w 0x0[sp],r29
ram:000691ca  add 0x8,sp
ram:000691cc  jmp [lp]
*/
