// FUN_ram_0007636a @ ram:0007636a  (42 bytes)

undefined * FUN_ram_0007636a(void)

{
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::GetConfigData()+++---\n");
  return &DAT_ram_000d5284;
}


/* ---- disassembly ----
ram:0007636a  add -0x4,sp
ram:0007636c  st.w lp,0x0[sp]
ram:00076370  mov 0xf,r6
ram:00076372  movea 0x20,r0,r7
ram:00076376  jarl 0x0002ea78,lp
ram:0007637a  mov 0xd4ec8,r6
ram:00076380  jarl 0x0002eac0,lp
ram:00076384  mov 0xd5284,r11
ram:0007638a  mov r11,r10
ram:0007638c  ld.w 0x0[sp],lp
ram:00076390  add 0x4,sp
ram:00076392  jmp [lp]
*/
