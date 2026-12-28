// FUN_ram_000b5a50 @ ram:000b5a50  (30 bytes)

void FUN_ram_000b5a50(void)

{
  FUN_ram_000b6290(9);
  return;
}


/* ---- disassembly ----
ram:000b5a50  add -0x8,sp
ram:000b5a52  st.w lp,0x4[sp]
ram:000b5a56  st.w r28,0x0[sp]
ram:000b5a5a  mov sp,r28
ram:000b5a5c  mov 0x9,r6
ram:000b5a5e  jarl 0x000b6290,lp
ram:000b5a62  ld.w 0x4[sp],lp
ram:000b5a66  ld.w 0x0[sp],r28
ram:000b5a6a  add 0x8,sp
ram:000b5a6c  jmp [lp]
*/
