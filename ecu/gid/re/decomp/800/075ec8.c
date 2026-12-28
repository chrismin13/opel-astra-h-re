// FUN_ram_00075ec8 @ ram:00075ec8  (42 bytes)

undefined * FUN_ram_00075ec8(void)

{
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::GetConfigData()+++---\n");
  return &DAT_ram_000d4148;
}


/* ---- disassembly ----
ram:00075ec8  add -0x4,sp
ram:00075eca  st.w lp,0x0[sp]
ram:00075ece  mov 0xf,r6
ram:00075ed0  movea 0x20,r0,r7
ram:00075ed4  jarl 0x0002ed1a,lp
ram:00075ed8  mov 0xd3d8c,r6
ram:00075ede  jarl 0x0002ed62,lp
ram:00075ee2  mov 0xd4148,r11
ram:00075ee8  mov r11,r10
ram:00075eea  ld.w 0x0[sp],lp
ram:00075eee  add 0x4,sp
ram:00075ef0  jmp [lp]
*/
