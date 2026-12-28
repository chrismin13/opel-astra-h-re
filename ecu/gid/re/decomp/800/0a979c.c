// FUN_ram_000a979c @ ram:000a979c  (30 bytes)

void FUN_ram_000a979c(void)

{
  FUN_ram_0003813e(&DAT_ram_0107156c,DAT_ram_fffffa02);
  return;
}


/* ---- disassembly ----
ram:000a979c  add -0x4,sp
ram:000a979e  st.w lp,0x0[sp]
ram:000a97a2  ld.bu -0x5fe[r0],r17
ram:000a97a6  mov r17,r7
ram:000a97a8  mov 0x107156c,r6
ram:000a97ae  jarl 0x0003813e,lp
ram:000a97b2  ld.w 0x0[sp],lp
ram:000a97b6  add 0x4,sp
ram:000a97b8  jmp [lp]
*/
