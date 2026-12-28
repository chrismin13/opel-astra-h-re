// FUN_ram_000a9ccc @ ram:000a9ccc  (26 bytes)

void FUN_ram_000a9ccc(void)

{
  FUN_ram_00022910(&DAT_ram_01071ce0,0);
  return;
}


/* ---- disassembly ----
ram:000a9ccc  add -0x4,sp
ram:000a9cce  st.w lp,0x0[sp]
ram:000a9cd2  mov 0x1071ce0,r6
ram:000a9cd8  mov 0x0,r7
ram:000a9cda  jarl 0x00022910,lp
ram:000a9cde  ld.w 0x0[sp],lp
ram:000a9ce2  add 0x4,sp
ram:000a9ce4  jmp [lp]
*/
