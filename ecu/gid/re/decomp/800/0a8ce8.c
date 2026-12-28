// FUN_ram_000a8ce8 @ ram:000a8ce8  (26 bytes)

void FUN_ram_000a8ce8(void)

{
  FUN_ram_00022910(&DAT_ram_01071340,0);
  return;
}


/* ---- disassembly ----
ram:000a8ce8  add -0x4,sp
ram:000a8cea  st.w lp,0x0[sp]
ram:000a8cee  mov 0x1071340,r6
ram:000a8cf4  mov 0x0,r7
ram:000a8cf6  jarl 0x00022910,lp
ram:000a8cfa  ld.w 0x0[sp],lp
ram:000a8cfe  add 0x4,sp
ram:000a8d00  jmp [lp]
*/
