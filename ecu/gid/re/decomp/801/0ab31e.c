// FUN_ram_000ab31e @ ram:000ab31e  (18 bytes)

void FUN_ram_000ab31e(void)

{
  FUN_ram_00008bd4();
  return;
}


/* ---- disassembly ----
ram:000ab31e  add -0x4,sp
ram:000ab320  st.w lp,0x0[sp]
ram:000ab324  jarl 0x00008bd4,lp
ram:000ab328  ld.w 0x0[sp],lp
ram:000ab32c  add 0x4,sp
ram:000ab32e  jmp [lp]
*/
