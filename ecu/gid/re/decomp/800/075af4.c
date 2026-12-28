// FUN_ram_00075af4 @ ram:00075af4  (56 bytes)

bool FUN_ram_00075af4(void)

{
  byte bStack_5;
  
  eeprom_read(0x14,&bStack_5,1);
  return (bStack_5 & 0x40) != 0;
}


/* ---- disassembly ----
ram:00075af4  add -0x8,sp
ram:00075af6  st.w lp,0x4[sp]
ram:00075afa  mov 0x0,r11
ram:00075afc  movea 0x14,r0,r6
ram:00075b00  movea 0x3,sp,r7
ram:00075b04  mov 0x1,r8
ram:00075b06  jarl 0x0006aa30,lp
ram:00075b0a  ld.bu 0x3[sp],r16
ram:00075b0e  andi 0x40,r16,r17
ram:00075b12  cmp r0,r17
ram:00075b14  be 0x00075b1a
ram:00075b16  mov 0x1,r11
ram:00075b18  br 0x00075b1c
ram:00075b1a  LAB_ram_00075b1a: mov 0x0,r11
ram:00075b1c  LAB_ram_00075b1c: mov r11,r15
ram:00075b1e  mov r15,r11
ram:00075b20  zxb r11
ram:00075b22  mov r11,r10
ram:00075b24  ld.w 0x4[sp],lp
ram:00075b28  add 0x8,sp
ram:00075b2a  jmp [lp]
*/
