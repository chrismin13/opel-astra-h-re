// eeprom_reload @ ram:0006962c  (136 bytes)

/* Reads the chip again */

bool eeprom_reload(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_010aa52c == 0;
  if (bVar1) {
    DAT_ram_010aa51e = 1;
    eeprom_spi_read(0,&eeprom_copy,0x400);
    memset(&eeprom_page_flags,0,0x20);
    eeprom_check_pages();
    DAT_ram_03ffa150 = eeprom_copy_sum();
    log_begin_module(DAT_ram_010aa524,1);
    log_printf("IRAM checksum=%x \r\n",DAT_ram_03ffa150);
    DAT_ram_010aa51e = 0;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0006962c  add -0x4,sp
ram:0006962e  st.w lp,0x0[sp]
ram:00069632  mov 0x0,r11
ram:00069634  movhi 0x10b,r0,r17
ram:00069638  ld.w -0x5ad4[r17],r17
ram:0006963c  cmp r0,r17
ram:0006963e  bne 0x000696a4
ram:00069640  mov 0x1,r16
ram:00069642  movhi 0x10b,r0,r1
ram:00069646  st.b r16,-0x5ae2[r1]
ram:0006964a  mov 0x0,r6
ram:0006964c  mov 0x3ffa174,r7
ram:00069652  movea 0x400,r0,r8
ram:00069656  jarl 0x0006a7f0,lp
ram:0006965a  mov 0x3ffa154,r6
ram:00069660  mov 0x0,r7
ram:00069662  movea 0x20,r0,r8
ram:00069666  jarl 0x000aad42,lp
ram:0006966a  jarl 0x0006a494,lp
ram:0006966e  jarl 0x0006a55e,lp
ram:00069672  movhi 0x400,r0,r1
ram:00069676  st.w r10,-0x5eb0[r1]
ram:0006967a  movhi 0x10b,r0,r6
ram:0006967e  ld.w -0x5adc[r6],r6
ram:00069682  mov 0x1,r7
ram:00069684  jarl 0x0002e1d4,lp
ram:00069688  movhi 0x400,r0,r7
ram:0006968c  ld.w -0x5eb0[r7],r7
ram:00069690  mov 0xcefb0,r6
ram:00069696  jarl 0x0002e230,lp
ram:0006969a  movhi 0x10b,r0,r1
ram:0006969e  st.b r0,-0x5ae2[r1]
ram:000696a2  mov 0x1,r11
ram:000696a4  LAB_ram_000696a4: mov r11,r15
ram:000696a6  mov r15,r11
ram:000696a8  zxb r11
ram:000696aa  mov r11,r10
ram:000696ac  ld.w 0x0[sp],lp
ram:000696b0  add 0x4,sp
ram:000696b2  jmp [lp]
*/
