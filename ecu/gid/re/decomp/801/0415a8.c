// FUN_ram_000415a8 @ ram:000415a8  (20 bytes)

void FUN_ram_000415a8(void)

{
  FUN_ram_0000f96c(1);
  return;
}


/* ---- disassembly ----
ram:000415a8  add -0x4,sp
ram:000415aa  st.w lp,0x0[sp]
ram:000415ae  mov 0x1,r6
ram:000415b0  jarl 0x0000f96c,lp
ram:000415b4  ld.w 0x0[sp],lp
ram:000415b8  add 0x4,sp
ram:000415ba  jmp [lp]
*/
