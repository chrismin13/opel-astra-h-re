// FUN_ram_0006aa02 @ ram:0006aa02  (46 bytes)

void FUN_ram_0006aa02(void)

{
  FUN_ram_0002ed06(DAT_ram_01029d90,8);
  log_printf("WriteDefaultValues: Writing default values to EEPROM");
  FUN_ram_0006bafc(0xff);
  return;
}


/* ---- disassembly ----
ram:0006aa02  add -0x4,sp
ram:0006aa04  st.w lp,0x0[sp]
ram:0006aa08  movhi 0x103,r0,r6
ram:0006aa0c  ld.w -0x6270[r6],r6
ram:0006aa10  mov 0x8,r7
ram:0006aa12  jarl 0x0002ed06,lp
ram:0006aa16  mov 0xd2584,r6
ram:0006aa1c  jarl 0x0002ed62,lp
ram:0006aa20  movea 0xff,r0,r6
ram:0006aa24  jarl 0x0006bafc,lp
ram:0006aa28  ld.w 0x0[sp],lp
ram:0006aa2c  add 0x4,sp
ram:0006aa2e  jmp [lp]
*/
