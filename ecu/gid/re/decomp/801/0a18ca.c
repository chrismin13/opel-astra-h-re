// FUN_ram_000a18ca @ ram:000a18ca  (28 bytes)

void FUN_ram_000a18ca(void)

{
  FUN_ram_000a03f0(0xb);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a18ca  add -0x4,sp
ram:000a18cc  st.w lp,0x0[sp]
ram:000a18d0  mov 0xb,r6
ram:000a18d2  jarl 0x000a03f0,lp
ram:000a18d6  movea 0x100,r0,r6
ram:000a18da  jarl 0x00009380,lp
ram:000a18de  ld.w 0x0[sp],lp
ram:000a18e2  add 0x4,sp
ram:000a18e4  jmp [lp]
*/
