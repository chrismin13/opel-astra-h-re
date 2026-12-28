// theft_eeprom_setup @ ram:000afe12  (62 bytes)

/* Belongs to the theft protection, not analysed */

void theft_eeprom_setup(void)

{
  int iVar1;
  
  iVar1 = eeprom_read(0x2f4,&DAT_ram_01082be0,0xc);
  if (iVar1 == 0) {
    log_begin_module(DAT_ram_01080010,1);
    log_printf("TheftProtection: EEPROM read failed");
  }
  theft_020494();
  return;
}


/* ---- disassembly ----
ram:000afe12  add -0x4,sp
ram:000afe14  st.w lp,0x0[sp]
ram:000afe18  mov 0x1082be0,r7
ram:000afe1e  movea 0x2f4,r0,r6
ram:000afe22  mov 0xc,r8
ram:000afe24  jarl 0x000694b0,lp
ram:000afe28  cmp r0,r10
ram:000afe2a  bne 0x000afe44
ram:000afe2c  movhi 0x108,r0,r6
ram:000afe30  ld.w 0x10[r6],r6
ram:000afe34  mov 0x1,r7
ram:000afe36  jarl 0x0002e1d4,lp
ram:000afe3a  mov 0x1171e4,r6
ram:000afe40  jarl 0x0002e230,lp
ram:000afe44  LAB_ram_000afe44: jarl 0x0002053c,lp
ram:000afe48  ld.w 0x0[sp],lp
ram:000afe4c  add 0x4,sp
ram:000afe4e  jmp [lp]
*/
