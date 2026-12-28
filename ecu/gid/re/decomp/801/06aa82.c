// FUN_ram_0006aa82 @ ram:0006aa82  (46 bytes)

void FUN_ram_0006aa82(void)

{
  FUN_ram_0002ea64(DAT_ram_01029ebc,8);
  log_printf("WriteDefaultValues: Writing default values to EEPROM");
  FUN_ram_0006bba2(0xff);
  return;
}


/* ---- disassembly ----
ram:0006aa82  add -0x4,sp
ram:0006aa84  st.w lp,0x0[sp]
ram:0006aa88  movhi 0x103,r0,r6
ram:0006aa8c  ld.w -0x6144[r6],r6
ram:0006aa90  mov 0x8,r7
ram:0006aa92  jarl 0x0002ea64,lp
ram:0006aa96  mov 0xd361c,r6
ram:0006aa9c  jarl 0x0002eac0,lp
ram:0006aaa0  movea 0xff,r0,r6
ram:0006aaa4  jarl 0x0006bba2,lp
ram:0006aaa8  ld.w 0x0[sp],lp
ram:0006aaac  add 0x4,sp
ram:0006aaae  jmp [lp]
*/
