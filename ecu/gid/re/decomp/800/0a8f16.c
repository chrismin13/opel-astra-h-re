// FUN_ram_000a8f16 @ ram:000a8f16  (26 bytes)

void FUN_ram_000a8f16(void)

{
  FUN_ram_00022910(&DAT_ram_010713f4,0);
  return;
}


/* ---- disassembly ----
ram:000a8f16  add -0x4,sp
ram:000a8f18  st.w lp,0x0[sp]
ram:000a8f1c  mov 0x10713f4,r6
ram:000a8f22  mov 0x0,r7
ram:000a8f24  jarl 0x00022910,lp
ram:000a8f28  ld.w 0x0[sp],lp
ram:000a8f2c  add 0x4,sp
ram:000a8f2e  jmp [lp]
*/
