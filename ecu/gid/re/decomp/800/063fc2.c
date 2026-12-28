// FUN_ram_00063fc2 @ ram:00063fc2  (34 bytes)

void FUN_ram_00063fc2(void)

{
  FUN_ram_00063ee2(&DAT_ram_01028e58);
  FUN_ram_000b4918(&DAT_ram_0100045c);
  return;
}


/* ---- disassembly ----
ram:00063fc2  add -0x4,sp
ram:00063fc4  st.w lp,0x0[sp]
ram:00063fc8  mov 0x1028e58,r6
ram:00063fce  jarl 0x00063ee2,lp
ram:00063fd2  mov 0x100045c,r6
ram:00063fd8  jarl 0x000b4918,lp
ram:00063fdc  ld.w 0x0[sp],lp
ram:00063fe0  add 0x4,sp
ram:00063fe2  jmp [lp]
*/
