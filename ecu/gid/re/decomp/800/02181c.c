// FUN_ram_0002181c @ ram:0002181c  (98 bytes)

void FUN_ram_0002181c(void)

{
  FUN_ram_0002ed06(DAT_ram_01000010,4);
  log_printf("TP in theft protection mode\n");
  if (DAT_ram_010027fa == '\0') {
    FUN_ram_000b465a(1);
  }
  else {
    FUN_ram_0002ed06(DAT_ram_01000010,2);
    log_printf("TP disabled in EEPROM\n");
    FUN_ram_000b465a(0);
  }
  DAT_ram_010034be = 8;
  return;
}


/* ---- disassembly ----
ram:0002181c  add -0x4,sp
ram:0002181e  st.w lp,0x0[sp]
ram:00021822  movhi 0x100,r0,r6
ram:00021826  ld.w 0x10[r6],r6
ram:0002182a  mov 0x4,r7
ram:0002182c  jarl 0x0002ed06,lp
ram:00021830  mov 0xc1d75,r6
ram:00021836  jarl 0x0002ed62,lp
ram:0002183a  movhi 0x100,r0,r17
ram:0002183e  ld.bu 0x27fa[r17],r17
ram:00021842  cmp r0,r17
ram:00021844  bne 0x0002184e
ram:00021846  mov 0x1,r6
ram:00021848  jarl 0x000b465a,lp
ram:0002184c  br 0x0002186c
ram:0002184e  LAB_ram_0002184e: movhi 0x100,r0,r6
ram:00021852  ld.w 0x10[r6],r6
ram:00021856  mov 0x2,r7
ram:00021858  jarl 0x0002ed06,lp
ram:0002185c  mov 0xc1d95,r6
ram:00021862  jarl 0x0002ed62,lp
ram:00021866  mov 0x0,r6
ram:00021868  jarl 0x000b465a,lp
ram:0002186c  LAB_ram_0002186c: mov 0x8,r16
ram:0002186e  movhi 0x100,r0,r1
ram:00021872  st.b r16,0x34be[r1]
ram:00021876  ld.w 0x0[sp],lp
ram:0002187a  add 0x4,sp
ram:0002187c  jmp [lp]
*/
