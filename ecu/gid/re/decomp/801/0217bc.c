// FUN_ram_000217bc @ ram:000217bc  (96 bytes)

void FUN_ram_000217bc(void)

{
  FUN_ram_0002ea64(DAT_ram_01000010,4);
  log_printf("TP in disturb mode\n");
  if (DAT_ram_010027fe == '\0') {
    FUN_ram_000b551a(2);
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01000010,2);
    log_printf("TP disabled in EEPROM\n");
    FUN_ram_000b551a(0);
  }
  DAT_ram_010034c2 = 0;
  return;
}


/* ---- disassembly ----
ram:000217bc  add -0x4,sp
ram:000217be  st.w lp,0x0[sp]
ram:000217c2  movhi 0x100,r0,r6
ram:000217c6  ld.w 0x10[r6],r6
ram:000217ca  mov 0x4,r7
ram:000217cc  jarl 0x0002ea64,lp
ram:000217d0  mov 0xc2c09,r6
ram:000217d6  jarl 0x0002eac0,lp
ram:000217da  movhi 0x100,r0,r17
ram:000217de  ld.bu 0x27fe[r17],r17
ram:000217e2  cmp r0,r17
ram:000217e4  bne 0x000217ee
ram:000217e6  mov 0x2,r6
ram:000217e8  jarl 0x000b551a,lp
ram:000217ec  br 0x0002180c
ram:000217ee  LAB_ram_000217ee: movhi 0x100,r0,r6
ram:000217f2  ld.w 0x10[r6],r6
ram:000217f6  mov 0x2,r7
ram:000217f8  jarl 0x0002ea64,lp
ram:000217fc  mov 0xc2c1d,r6
ram:00021802  jarl 0x0002eac0,lp
ram:00021806  mov 0x0,r6
ram:00021808  jarl 0x000b551a,lp
ram:0002180c  LAB_ram_0002180c: movhi 0x100,r0,r1
ram:00021810  st.b r0,0x34c2[r1]
ram:00021814  ld.w 0x0[sp],lp
ram:00021818  add 0x4,sp
ram:0002181a  jmp [lp]
*/
