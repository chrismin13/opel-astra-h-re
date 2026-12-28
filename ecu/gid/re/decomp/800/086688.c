// FUN_ram_00086688 @ ram:00086688  (94 bytes)

void FUN_ram_00086688(void)

{
  FUN_ram_00086ab0(&DAT_ram_01034800);
  FUN_ram_000b4918(&DAT_ram_010023d4);
  FUN_ram_00086d48(&DAT_ram_01035028);
  FUN_ram_000b4918(&DAT_ram_010023e0);
  FUN_ram_0008707c(&DAT_ram_01035c38);
  FUN_ram_000b4918(&DAT_ram_010023ec);
  FUN_ram_00086edc(&DAT_ram_01035410);
  FUN_ram_000b4918(&DAT_ram_010023f8);
  return;
}


/* ---- disassembly ----
ram:00086688  add -0x4,sp
ram:0008668a  st.w lp,0x0[sp]
ram:0008668e  mov 0x1034800,r6
ram:00086694  jarl 0x00086ab0,lp
ram:00086698  mov 0x10023d4,r6
ram:0008669e  jarl 0x000b4918,lp
ram:000866a2  mov 0x1035028,r6
ram:000866a8  jarl 0x00086d48,lp
ram:000866ac  mov 0x10023e0,r6
ram:000866b2  jarl 0x000b4918,lp
ram:000866b6  mov 0x1035c38,r6
ram:000866bc  jarl 0x0008707c,lp
ram:000866c0  mov 0x10023ec,r6
ram:000866c6  jarl 0x000b4918,lp
ram:000866ca  mov 0x1035410,r6
ram:000866d0  jarl 0x00086edc,lp
ram:000866d4  mov 0x10023f8,r6
ram:000866da  jarl 0x000b4918,lp
ram:000866de  ld.w 0x0[sp],lp
ram:000866e2  add 0x4,sp
ram:000866e4  jmp [lp]
*/
