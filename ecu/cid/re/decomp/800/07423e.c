// CParkHeaterCounter_IsFitted @ ram:0007423e  (56 bytes)

/* EEPROM 0x14 bit 6 (0x40): fuel-burning auxiliary heater fitted */

bool CParkHeaterCounter_IsFitted(void)

{
  byte bStack_5;
  
  eeprom_read(0x14,&bStack_5,1);
  return (bStack_5 & 0x40) != 0;
}


/* ---- disassembly ----
ram:0007423e  add -0x8,sp
ram:00074240  st.w lp,0x4[sp]
ram:00074244  mov 0x0,r11
ram:00074246  movea 0x14,r0,r6
ram:0007424a  movea 0x3,sp,r7
ram:0007424e  mov 0x1,r8
ram:00074250  jarl 0x00069348,lp
ram:00074254  ld.bu 0x3[sp],r16
ram:00074258  andi 0x40,r16,r17
ram:0007425c  cmp r0,r17
ram:0007425e  be 0x00074264
ram:00074260  mov 0x1,r11
ram:00074262  br 0x00074266
ram:00074264  LAB_ram_00074264: mov 0x0,r11
ram:00074266  LAB_ram_00074266: mov r11,r15
ram:00074268  mov r15,r11
ram:0007426a  zxb r11
ram:0007426c  mov r11,r10
ram:0007426e  ld.w 0x4[sp],lp
ram:00074272  add 0x8,sp
ram:00074274  jmp [lp]
*/
