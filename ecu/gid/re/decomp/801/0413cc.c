// FUN_ram_000413cc @ ram:000413cc  (56 bytes)

void FUN_ram_000413cc(void)

{
  FUN_ram_0003a074(0xce,FUN_ram_00040f60);
  FUN_ram_0003a074(0xcf,FUN_ram_00040f60);
  FUN_ram_0003a074(0xd0,FUN_ram_00040f60);
  return;
}


/* ---- disassembly ----
ram:000413cc  add -0x4,sp
ram:000413ce  st.w lp,0x0[sp]
ram:000413d2  mov 0x40f60,r7
ram:000413d8  movea 0xce,r0,r6
ram:000413dc  jarl 0x0003a074,lp
ram:000413e0  mov 0x40f60,r7
ram:000413e6  movea 0xcf,r0,r6
ram:000413ea  jarl 0x0003a074,lp
ram:000413ee  mov 0x40f60,r7
ram:000413f4  movea 0xd0,r0,r6
ram:000413f8  jarl 0x0003a074,lp
ram:000413fc  ld.w 0x0[sp],lp
ram:00041400  add 0x4,sp
ram:00041402  jmp [lp]
*/
