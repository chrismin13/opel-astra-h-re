// theft_0217bc @ ram:00021864  (96 bytes)

/* Theft protection, not analysed */

void theft_0217bc(void)

{
  log_begin_module(DAT_ram_01080010,4);
  log_printf("TP in disturb mode\n");
  if (DAT_ram_01082be6 == '\0') {
    theft_post_mode(2);
  }
  else {
    log_begin_module(DAT_ram_01080010,2);
    log_printf("TP disabled in EEPROM\n");
    theft_post_mode(0);
  }
  DAT_ram_01083caa = 0;
  return;
}


/* ---- disassembly ----
ram:00021864  add -0x4,sp
ram:00021866  st.w lp,0x0[sp]
ram:0002186a  movhi 0x108,r0,r6
ram:0002186e  ld.w 0x10[r6],r6
ram:00021872  mov 0x4,r7
ram:00021874  jarl 0x0002e1c2,lp
ram:00021878  mov 0xbc3e1,r6
ram:0002187e  jarl 0x0002e21e,lp
ram:00021882  movhi 0x108,r0,r17
ram:00021886  ld.bu 0x2be6[r17],r17
ram:0002188a  cmp r0,r17
ram:0002188c  bne 0x00021896
ram:0002188e  mov 0x2,r6
ram:00021890  jarl 0x000aefa0,lp
ram:00021894  br 0x000218b4
ram:00021896  LAB_ram_00021896: movhi 0x108,r0,r6
ram:0002189a  ld.w 0x10[r6],r6
ram:0002189e  mov 0x2,r7
ram:000218a0  jarl 0x0002e1c2,lp
ram:000218a4  mov 0xbc3f5,r6
ram:000218aa  jarl 0x0002e21e,lp
ram:000218ae  mov 0x0,r6
ram:000218b0  jarl 0x000aefa0,lp
ram:000218b4  LAB_ram_000218b4: movhi 0x108,r0,r1
ram:000218b8  st.b r0,0x3caa[r1]
ram:000218bc  ld.w 0x0[sp],lp
ram:000218c0  add 0x4,sp
ram:000218c2  jmp [lp]
*/
