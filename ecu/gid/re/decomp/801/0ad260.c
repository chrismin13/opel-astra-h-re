// FUN_ram_000ad260 @ ram:000ad260  (22 bytes)

void FUN_ram_000ad260(void)

{
  FUN_ram_000ad276();
  return;
}


/* ---- disassembly ----
ram:000ad260  add -0x4,sp
ram:000ad262  st.w lp,0x0[sp]
ram:000ad266  mov r6,sp
ram:000ad268  add 0x4,sp
ram:000ad26a  jarl 0x000ad276,lp
ram:000ad26e  ld.w 0x0[sp],lp
ram:000ad272  add 0x4,sp
ram:000ad274  jmp [lp]
*/
