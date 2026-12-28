// FUN_ram_000417fc @ ram:000417fc  (20 bytes)

void FUN_ram_000417fc(void)

{
  FUN_ram_0000f96c(1);
  return;
}


/* ---- disassembly ----
ram:000417fc  add -0x4,sp
ram:000417fe  st.w lp,0x0[sp]
ram:00041802  mov 0x1,r6
ram:00041804  jarl 0x0000f96c,lp
ram:00041808  ld.w 0x0[sp],lp
ram:0004180c  add 0x4,sp
ram:0004180e  jmp [lp]
*/
