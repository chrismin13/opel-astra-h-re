// FUN_ram_000a8c32 @ ram:000a8c32  (26 bytes)

void FUN_ram_000a8c32(void)

{
  FUN_ram_00022910(&DAT_ram_01071304,0);
  return;
}


/* ---- disassembly ----
ram:000a8c32  add -0x4,sp
ram:000a8c34  st.w lp,0x0[sp]
ram:000a8c38  mov 0x1071304,r6
ram:000a8c3e  mov 0x0,r7
ram:000a8c40  jarl 0x00022910,lp
ram:000a8c44  ld.w 0x0[sp],lp
ram:000a8c48  add 0x4,sp
ram:000a8c4a  jmp [lp]
*/
