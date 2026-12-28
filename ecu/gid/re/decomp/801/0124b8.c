// FUN_ram_000124b8 @ ram:000124b8  (44 bytes)

void FUN_ram_000124b8(void)

{
  FUN_ram_000124e4();
  FUN_ram_000134e2();
  FUN_ram_000125fe();
  if ((DAT_ram_01003114 & 0x20) != 0) {
    FUN_ram_00012e2a();
  }
  FUN_ram_0001252a();
  return;
}


/* ---- disassembly ----
ram:000124b8  add -0x4,sp
ram:000124ba  st.w lp,0x0[sp]
ram:000124be  jarl 0x000124e4,lp
ram:000124c2  jarl 0x000134e2,lp
ram:000124c6  jarl 0x000125fe,lp
ram:000124ca  movhi 0x100,r0,r1
ram:000124ce  tst1 0x5,0x3114[r1]
ram:000124d2  be 0x000124d8
ram:000124d4  jarl 0x00012e2a,lp
ram:000124d8  LAB_ram_000124d8: jarl 0x0001252a,lp
ram:000124dc  ld.w 0x0[sp],lp
ram:000124e0  add 0x4,sp
ram:000124e2  jmp [lp]
*/
