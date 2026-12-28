// FUN_ram_000a8d92 @ ram:000a8d92  (26 bytes)

void FUN_ram_000a8d92(void)

{
  FUN_ram_00022910(&DAT_ram_0107137c,0);
  return;
}


/* ---- disassembly ----
ram:000a8d92  add -0x4,sp
ram:000a8d94  st.w lp,0x0[sp]
ram:000a8d98  mov 0x107137c,r6
ram:000a8d9e  mov 0x0,r7
ram:000a8da0  jarl 0x00022910,lp
ram:000a8da4  ld.w 0x0[sp],lp
ram:000a8da8  add 0x4,sp
ram:000a8daa  jmp [lp]
*/
