// FUN_ram_00075f96 @ ram:00075f96  (56 bytes)

bool FUN_ram_00075f96(void)

{
  byte bStack_5;
  
  eeprom_read(0x14,&bStack_5,1);
  return (bStack_5 & 0x40) != 0;
}


/* ---- disassembly ----
ram:00075f96  add -0x8,sp
ram:00075f98  st.w lp,0x4[sp]
ram:00075f9c  mov 0x0,r11
ram:00075f9e  movea 0x14,r0,r6
ram:00075fa2  movea 0x3,sp,r7
ram:00075fa6  mov 0x1,r8
ram:00075fa8  jarl 0x0006aab0,lp
ram:00075fac  ld.bu 0x3[sp],r16
ram:00075fb0  andi 0x40,r16,r17
ram:00075fb4  cmp r0,r17
ram:00075fb6  be 0x00075fbc
ram:00075fb8  mov 0x1,r11
ram:00075fba  br 0x00075fbe
ram:00075fbc  LAB_ram_00075fbc: mov 0x0,r11
ram:00075fbe  LAB_ram_00075fbe: mov r11,r15
ram:00075fc0  mov r15,r11
ram:00075fc2  zxb r11
ram:00075fc4  mov r11,r10
ram:00075fc6  ld.w 0x4[sp],lp
ram:00075fca  add 0x8,sp
ram:00075fcc  jmp [lp]
*/
