// FUN_ram_00009b8a @ ram:00009b8a  (30 bytes)

void FUN_ram_00009b8a(void)

{
  FUN_ram_000ad284();
  DAT_ram_01003050 = 0;
  FUN_ram_000ad29a();
  return;
}


/* ---- disassembly ----
ram:00009b8a  add -0x4,sp
ram:00009b8c  st.w lp,0x0[sp]
ram:00009b90  jarl 0x000ad284,lp
ram:00009b94  movhi 0x100,r0,r1
ram:00009b98  st.b r0,0x3050[r1]
ram:00009b9c  jarl 0x000ad29a,lp
ram:00009ba0  ld.w 0x0[sp],lp
ram:00009ba4  add 0x4,sp
ram:00009ba6  jmp [lp]
*/
