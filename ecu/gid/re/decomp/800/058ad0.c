// FUN_ram_00058ad0 @ ram:00058ad0  (20 bytes)

undefined4 FUN_ram_00058ad0(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00058ad0  add -0x4,sp
ram:00058ad2  st.w lp,0x0[sp]
ram:00058ad6  jarl 0x000684f4,lp
ram:00058ada  ld.w 0x0[sp],lp
ram:00058ade  mov 0x1,r10
ram:00058ae0  add 0x4,sp
ram:00058ae2  jmp [lp]
*/
