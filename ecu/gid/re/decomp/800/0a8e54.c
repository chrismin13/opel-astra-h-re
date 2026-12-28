// FUN_ram_000a8e54 @ ram:000a8e54  (26 bytes)

void FUN_ram_000a8e54(void)

{
  FUN_ram_00022910(&DAT_ram_010713b8,0);
  return;
}


/* ---- disassembly ----
ram:000a8e54  add -0x4,sp
ram:000a8e56  st.w lp,0x0[sp]
ram:000a8e5a  mov 0x10713b8,r6
ram:000a8e60  mov 0x0,r7
ram:000a8e62  jarl 0x00022910,lp
ram:000a8e66  ld.w 0x0[sp],lp
ram:000a8e6a  add 0x4,sp
ram:000a8e6c  jmp [lp]
*/
