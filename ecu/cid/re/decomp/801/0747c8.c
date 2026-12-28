// CParkHeaterCounter_IsFitted @ ram:000747c8  (56 bytes)

/* EEPROM 0x14 bit 6 (0x40): fuel-burning auxiliary heater fitted */

bool CParkHeaterCounter_IsFitted(void)

{
  byte bStack_5;
  
  eeprom_read(0x14,&bStack_5,1);
  return (bStack_5 & 0x40) != 0;
}


/* ---- disassembly ----
ram:000747c8  add -0x8,sp
ram:000747ca  st.w lp,0x4[sp]
ram:000747ce  mov 0x0,r11
ram:000747d0  movea 0x14,r0,r6
ram:000747d4  movea 0x3,sp,r7
ram:000747d8  mov 0x1,r8
ram:000747da  jarl 0x000694b0,lp
ram:000747de  ld.bu 0x3[sp],r16
ram:000747e2  andi 0x40,r16,r17
ram:000747e6  cmp r0,r17
ram:000747e8  be 0x000747ee
ram:000747ea  mov 0x1,r11
ram:000747ec  br 0x000747f0
ram:000747ee  LAB_ram_000747ee: mov 0x0,r11
ram:000747f0  LAB_ram_000747f0: mov r11,r15
ram:000747f2  mov r15,r11
ram:000747f4  zxb r11
ram:000747f6  mov r11,r10
ram:000747f8  ld.w 0x4[sp],lp
ram:000747fc  add 0x8,sp
ram:000747fe  jmp [lp]
*/
