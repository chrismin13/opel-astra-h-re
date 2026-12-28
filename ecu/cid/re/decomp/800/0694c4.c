// eeprom_reload @ ram:000694c4  (136 bytes)

/* Reads the chip again */

bool eeprom_reload(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_010aa400 == 0;
  if (bVar1) {
    DAT_ram_010aa3f2 = 1;
    eeprom_spi_read(0,&eeprom_copy,0x400);
    memset(&eeprom_page_flags,0,0x20);
    eeprom_check_pages();
    DAT_ram_03ffa150 = eeprom_copy_sum();
    log_begin_module(DAT_ram_010aa3f8,1);
    log_printf("IRAM checksum=%x \r\n",DAT_ram_03ffa150);
    DAT_ram_010aa3f2 = 0;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000694c4  add -0x4,sp
ram:000694c6  st.w lp,0x0[sp]
ram:000694ca  mov 0x0,r11
ram:000694cc  movhi 0x10b,r0,r17
ram:000694d0  ld.w -0x5c00[r17],r17
ram:000694d4  cmp r0,r17
ram:000694d6  bne 0x0006953c
ram:000694d8  mov 0x1,r16
ram:000694da  movhi 0x10b,r0,r1
ram:000694de  st.b r16,-0x5c0e[r1]
ram:000694e2  mov 0x0,r6
ram:000694e4  mov 0x3ffa174,r7
ram:000694ea  movea 0x400,r0,r8
ram:000694ee  jarl 0x0006a662,lp
ram:000694f2  mov 0x3ffa154,r6
ram:000694f8  mov 0x0,r7
ram:000694fa  movea 0x20,r0,r8
ram:000694fe  jarl 0x000a9e92,lp
ram:00069502  jarl 0x0006a306,lp
ram:00069506  jarl 0x0006a3d0,lp
ram:0006950a  movhi 0x400,r0,r1
ram:0006950e  st.w r10,-0x5eb0[r1]
ram:00069512  movhi 0x10b,r0,r6
ram:00069516  ld.w -0x5c08[r6],r6
ram:0006951a  mov 0x1,r7
ram:0006951c  jarl 0x0002e1c2,lp
ram:00069520  movhi 0x400,r0,r7
ram:00069524  ld.w -0x5eb0[r7],r7
ram:00069528  mov 0xce000,r6
ram:0006952e  jarl 0x0002e21e,lp
ram:00069532  movhi 0x10b,r0,r1
ram:00069536  st.b r0,-0x5c0e[r1]
ram:0006953a  mov 0x1,r11
ram:0006953c  LAB_ram_0006953c: mov r11,r15
ram:0006953e  mov r15,r11
ram:00069540  zxb r11
ram:00069542  mov r11,r10
ram:00069544  ld.w 0x0[sp],lp
ram:00069548  add 0x4,sp
ram:0006954a  jmp [lp]
*/
