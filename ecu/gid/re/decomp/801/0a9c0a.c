// FUN_ram_000a9c0a @ ram:000a9c0a  (26 bytes)

void FUN_ram_000a9c0a(void)

{
  FUN_ram_00022910(&DAT_ram_01071ca4,0);
  return;
}


/* ---- disassembly ----
ram:000a9c0a  add -0x4,sp
ram:000a9c0c  st.w lp,0x0[sp]
ram:000a9c10  mov 0x1071ca4,r6
ram:000a9c16  mov 0x0,r7
ram:000a9c18  jarl 0x00022910,lp
ram:000a9c1c  ld.w 0x0[sp],lp
ram:000a9c20  add 0x4,sp
ram:000a9c22  jmp [lp]
*/
