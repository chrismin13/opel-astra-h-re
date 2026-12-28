// FUN_ram_000374b4 @ ram:000374b4  (18 bytes)

void FUN_ram_000374b4(void)

{
  FUN_ram_000a76aa();
  return;
}


/* ---- disassembly ----
ram:000374b4  add -0x4,sp
ram:000374b6  st.w lp,0x0[sp]
ram:000374ba  jarl 0x000a76aa,lp
ram:000374be  ld.w 0x0[sp],lp
ram:000374c2  add 0x4,sp
ram:000374c4  jmp [lp]
*/
