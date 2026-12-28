// theft_02181c @ ram:000218c4  (98 bytes)

/* Theft protection, not analysed */

void theft_02181c(void)

{
  log_begin_module(DAT_ram_01080010,4);
  log_printf("TP in theft protection mode\n");
  if (DAT_ram_01082be6 == '\0') {
    theft_post_mode(1);
  }
  else {
    log_begin_module(DAT_ram_01080010,2);
    log_printf("TP disabled in EEPROM\n");
    theft_post_mode(0);
  }
  DAT_ram_01083caa = 8;
  return;
}


/* ---- disassembly ----
ram:000218c4  add -0x4,sp
ram:000218c6  st.w lp,0x0[sp]
ram:000218ca  movhi 0x108,r0,r6
ram:000218ce  ld.w 0x10[r6],r6
ram:000218d2  mov 0x4,r7
ram:000218d4  jarl 0x0002e1d4,lp
ram:000218d8  mov 0xbd2bd,r6
ram:000218de  jarl 0x0002e230,lp
ram:000218e2  movhi 0x108,r0,r17
ram:000218e6  ld.bu 0x2be6[r17],r17
ram:000218ea  cmp r0,r17
ram:000218ec  bne 0x000218f6
ram:000218ee  mov 0x1,r6
ram:000218f0  jarl 0x000afe50,lp
ram:000218f4  br 0x00021914
ram:000218f6  LAB_ram_000218f6: movhi 0x108,r0,r6
ram:000218fa  ld.w 0x10[r6],r6
ram:000218fe  mov 0x2,r7
ram:00021900  jarl 0x0002e1d4,lp
ram:00021904  mov 0xbd2dd,r6
ram:0002190a  jarl 0x0002e230,lp
ram:0002190e  mov 0x0,r6
ram:00021910  jarl 0x000afe50,lp
ram:00021914  LAB_ram_00021914: mov 0x8,r16
ram:00021916  movhi 0x108,r0,r1
ram:0002191a  st.b r16,0x3caa[r1]
ram:0002191e  ld.w 0x0[sp],lp
ram:00021922  add 0x4,sp
ram:00021924  jmp [lp]
*/
