// FUN_ram_000b461c @ ram:000b461c  (62 bytes)

void FUN_ram_000b461c(void)

{
  int iVar1;
  
  iVar1 = eeprom_read(0x2f4,&DAT_ram_010027f4,0xc);
  if (iVar1 == 0) {
    FUN_ram_0002ed06(DAT_ram_01000010,1);
    log_printf("TheftProtection: EEPROM read failed");
  }
  FUN_ram_00020494();
  return;
}


/* ---- disassembly ----
ram:000b461c  add -0x4,sp
ram:000b461e  st.w lp,0x0[sp]
ram:000b4622  mov 0x10027f4,r7
ram:000b4628  movea 0x2f4,r0,r6
ram:000b462c  mov 0xc,r8
ram:000b462e  jarl 0x0006aa30,lp
ram:000b4632  cmp r0,r10
ram:000b4634  bne 0x000b464e
ram:000b4636  movhi 0x100,r0,r6
ram:000b463a  ld.w 0x10[r6],r6
ram:000b463e  mov 0x1,r7
ram:000b4640  jarl 0x0002ed06,lp
ram:000b4644  mov 0xf0f00,r6
ram:000b464a  jarl 0x0002ed62,lp
ram:000b464e  LAB_ram_000b464e: jarl 0x00020494,lp
ram:000b4652  ld.w 0x0[sp],lp
ram:000b4656  add 0x4,sp
ram:000b4658  jmp [lp]
*/
