// FUN_ram_000805a4 @ ram:000805a4  (42 bytes)

undefined * FUN_ram_000805a4(void)

{
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("CRange::GetConfigData()+++---\n");
  return &DAT_ram_000d6bb8;
}


/* ---- disassembly ----
ram:000805a4  add -0x4,sp
ram:000805a6  st.w lp,0x0[sp]
ram:000805aa  mov 0xf,r6
ram:000805ac  movea 0x20,r0,r7
ram:000805b0  jarl 0x0002ed1a,lp
ram:000805b4  mov 0xd5f04,r6
ram:000805ba  jarl 0x0002ed62,lp
ram:000805be  mov 0xd6bb8,r11
ram:000805c4  mov r11,r10
ram:000805c6  ld.w 0x0[sp],lp
ram:000805ca  add 0x4,sp
ram:000805cc  jmp [lp]
*/
