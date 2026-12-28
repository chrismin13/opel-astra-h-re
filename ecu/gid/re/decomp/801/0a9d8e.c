// FUN_ram_000a9d8e @ ram:000a9d8e  (26 bytes)

void FUN_ram_000a9d8e(void)

{
  FUN_ram_00022910(&DAT_ram_01071d1c,0);
  return;
}


/* ---- disassembly ----
ram:000a9d8e  add -0x4,sp
ram:000a9d90  st.w lp,0x0[sp]
ram:000a9d94  mov 0x1071d1c,r6
ram:000a9d9a  mov 0x0,r7
ram:000a9d9c  jarl 0x00022910,lp
ram:000a9da0  ld.w 0x0[sp],lp
ram:000a9da4  add 0x4,sp
ram:000a9da6  jmp [lp]
*/
