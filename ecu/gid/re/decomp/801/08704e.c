// FUN_ram_0008704e @ ram:0008704e  (94 bytes)

void FUN_ram_0008704e(void)

{
  FUN_ram_00087476(&DAT_ram_01035128);
  FUN_ram_000b57d8(&DAT_ram_010023d8);
  FUN_ram_0008770e(&DAT_ram_01035950);
  FUN_ram_000b57d8(&DAT_ram_010023e4);
  FUN_ram_00087a42(&DAT_ram_01036560);
  FUN_ram_000b57d8(&DAT_ram_010023f0);
  FUN_ram_000878a2(&DAT_ram_01035d38);
  FUN_ram_000b57d8(&DAT_ram_010023fc);
  return;
}


/* ---- disassembly ----
ram:0008704e  add -0x4,sp
ram:00087050  st.w lp,0x0[sp]
ram:00087054  mov 0x1035128,r6
ram:0008705a  jarl 0x00087476,lp
ram:0008705e  mov 0x10023d8,r6
ram:00087064  jarl 0x000b57d8,lp
ram:00087068  mov 0x1035950,r6
ram:0008706e  jarl 0x0008770e,lp
ram:00087072  mov 0x10023e4,r6
ram:00087078  jarl 0x000b57d8,lp
ram:0008707c  mov 0x1036560,r6
ram:00087082  jarl 0x00087a42,lp
ram:00087086  mov 0x10023f0,r6
ram:0008708c  jarl 0x000b57d8,lp
ram:00087090  mov 0x1035d38,r6
ram:00087096  jarl 0x000878a2,lp
ram:0008709a  mov 0x10023fc,r6
ram:000870a0  jarl 0x000b57d8,lp
ram:000870a4  ld.w 0x0[sp],lp
ram:000870a8  add 0x4,sp
ram:000870aa  jmp [lp]
*/
