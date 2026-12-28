// FUN_ram_000a9aaa @ ram:000a9aaa  (26 bytes)

void FUN_ram_000a9aaa(void)

{
  FUN_ram_00022910(&DAT_ram_01071c2c,0);
  return;
}


/* ---- disassembly ----
ram:000a9aaa  add -0x4,sp
ram:000a9aac  st.w lp,0x0[sp]
ram:000a9ab0  mov 0x1071c2c,r6
ram:000a9ab6  mov 0x0,r7
ram:000a9ab8  jarl 0x00022910,lp
ram:000a9abc  ld.w 0x0[sp],lp
ram:000a9ac0  add 0x4,sp
ram:000a9ac2  jmp [lp]
*/
