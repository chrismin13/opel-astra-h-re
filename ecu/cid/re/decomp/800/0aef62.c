// theft_eeprom_setup @ ram:000aef62  (62 bytes)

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
ram:000aef62  add -0x4,sp
ram:000aef64  st.w lp,0x0[sp]
ram:000aef68  mov 0x1082be0,r7
ram:000aef6e  movea 0x2f4,r0,r6
ram:000aef72  mov 0xc,r8
ram:000aef74  jarl 0x00069348,lp
ram:000aef78  cmp r0,r10
ram:000aef7a  bne 0x000aef94
ram:000aef7c  movhi 0x108,r0,r6
ram:000aef80  ld.w 0x10[r6],r6
ram:000aef84  mov 0x1,r7
ram:000aef86  jarl 0x0002e1c2,lp
ram:000aef8a  mov 0x1207dc,r6
ram:000aef90  jarl 0x0002e21e,lp
ram:000aef94  LAB_ram_000aef94: jarl 0x0002053c,lp
ram:000aef98  ld.w 0x0[sp],lp
ram:000aef9c  add 0x4,sp
ram:000aef9e  jmp [lp]
*/
