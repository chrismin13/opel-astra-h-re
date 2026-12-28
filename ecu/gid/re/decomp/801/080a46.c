// FUN_ram_00080a46 @ ram:00080a46  (42 bytes)

undefined * FUN_ram_00080a46(void)

{
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CRange::GetConfigData()+++---\n");
  return &DAT_ram_000d7cf4;
}


/* ---- disassembly ----
ram:00080a46  add -0x4,sp
ram:00080a48  st.w lp,0x0[sp]
ram:00080a4c  mov 0xf,r6
ram:00080a4e  movea 0x20,r0,r7
ram:00080a52  jarl 0x0002ea78,lp
ram:00080a56  mov 0xd7040,r6
ram:00080a5c  jarl 0x0002eac0,lp
ram:00080a60  mov 0xd7cf4,r11
ram:00080a66  mov r11,r10
ram:00080a68  ld.w 0x0[sp],lp
ram:00080a6c  add 0x4,sp
ram:00080a6e  jmp [lp]
*/
