// FUN_ram_000a0bde @ ram:000a0bde  (30 bytes)

void FUN_ram_000a0bde(void)

{
  FUN_ram_0009f626(0x10);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0bde  add -0x4,sp
ram:000a0be0  st.w lp,0x0[sp]
ram:000a0be4  movea 0x10,r0,r6
ram:000a0be8  jarl 0x0009f626,lp
ram:000a0bec  movea 0x100,r0,r6
ram:000a0bf0  jarl 0x00009380,lp
ram:000a0bf4  ld.w 0x0[sp],lp
ram:000a0bf8  add 0x4,sp
ram:000a0bfa  jmp [lp]
*/
