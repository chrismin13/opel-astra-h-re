// FUN_ram_000bce0a @ ram:000bce0a  (26 bytes)

void FUN_ram_000bce0a(void)

{
  FUN_ram_000bce24();
  FUN_ram_000bce48();
  FUN_ram_000b9df6();
  return;
}


/* ---- disassembly ----
ram:000bce0a  add -0x4,sp
ram:000bce0c  st.w lp,0x0[sp]
ram:000bce10  jarl 0x000bce24,lp
ram:000bce14  jarl 0x000bce48,lp
ram:000bce18  jarl 0x000b9df6,lp
ram:000bce1c  ld.w 0x0[sp],lp
ram:000bce20  add 0x4,sp
ram:000bce22  jmp [lp]
*/
