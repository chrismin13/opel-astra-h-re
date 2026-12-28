// FUN_ram_000b4b90 @ ram:000b4b90  (30 bytes)

void FUN_ram_000b4b90(void)

{
  FUN_ram_000b53d0(9);
  return;
}


/* ---- disassembly ----
ram:000b4b90  add -0x8,sp
ram:000b4b92  st.w lp,0x4[sp]
ram:000b4b96  st.w r28,0x0[sp]
ram:000b4b9a  mov sp,r28
ram:000b4b9c  mov 0x9,r6
ram:000b4b9e  jarl 0x000b53d0,lp
ram:000b4ba2  ld.w 0x4[sp],lp
ram:000b4ba6  ld.w 0x0[sp],r28
ram:000b4baa  add 0x8,sp
ram:000b4bac  jmp [lp]
*/
