// FUN_ram_000b5448 @ ram:000b5448  (28 bytes)

void FUN_ram_000b5448(void)

{
  FUN_ram_000b52a6();
  return;
}


/* ---- disassembly ----
ram:000b5448  add -0x8,sp
ram:000b544a  st.w lp,0x4[sp]
ram:000b544e  st.w r28,0x0[sp]
ram:000b5452  mov sp,r28
ram:000b5454  jarl 0x000b52a6,lp
ram:000b5458  ld.w 0x4[sp],lp
ram:000b545c  ld.w 0x0[sp],r28
ram:000b5460  add 0x8,sp
ram:000b5462  jmp [lp]
*/
