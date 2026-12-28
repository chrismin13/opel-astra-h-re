// FUN_ram_000260ac @ ram:000260ac  (26 bytes)

void FUN_ram_000260ac(void)

{
  FUN_ram_0003a3a2(0x109,0,0);
  return;
}


/* ---- disassembly ----
ram:000260ac  add -0x4,sp
ram:000260ae  st.w lp,0x0[sp]
ram:000260b2  movea 0x109,r0,r6
ram:000260b6  mov 0x0,r7
ram:000260b8  mov 0x0,r8
ram:000260ba  jarl 0x0003a3a2,lp
ram:000260be  ld.w 0x0[sp],lp
ram:000260c2  add 0x4,sp
ram:000260c4  jmp [lp]
*/
