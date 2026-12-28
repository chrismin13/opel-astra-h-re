// FUN_ram_000425b4 @ ram:000425b4  (22 bytes)

void FUN_ram_000425b4(void)

{
  FUN_ram_0000afe6(0x1f);
  return;
}


/* ---- disassembly ----
ram:000425b4  add -0x4,sp
ram:000425b6  st.w lp,0x0[sp]
ram:000425ba  movea 0x1f,r0,r6
ram:000425be  jarl 0x0000afe6,lp
ram:000425c2  ld.w 0x0[sp],lp
ram:000425c6  add 0x4,sp
ram:000425c8  jmp [lp]
*/
