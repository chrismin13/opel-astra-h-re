// FUN_ram_0003697a @ ram:0003697a  (44 bytes)

void FUN_ram_0003697a(void)

{
  FUN_ram_000332e2(&DAT_ram_01003f80);
  FUN_ram_000b57d8(&DAT_ram_010001d8);
  FUN_ram_00036468(&DAT_ram_01003f70);
  return;
}


/* ---- disassembly ----
ram:0003697a  add -0x4,sp
ram:0003697c  st.w lp,0x0[sp]
ram:00036980  mov 0x1003f80,r6
ram:00036986  jarl 0x000332e2,lp
ram:0003698a  mov 0x10001d8,r6
ram:00036990  jarl 0x000b57d8,lp
ram:00036994  mov 0x1003f70,r6
ram:0003699a  jarl 0x00036468,lp
ram:0003699e  ld.w 0x0[sp],lp
ram:000369a2  add 0x4,sp
ram:000369a4  jmp [lp]
*/
