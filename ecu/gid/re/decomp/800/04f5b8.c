// FUN_ram_0004f5b8 @ ram:0004f5b8  (20 bytes)

undefined4 FUN_ram_0004f5b8(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0004f5b8  add -0x4,sp
ram:0004f5ba  st.w lp,0x0[sp]
ram:0004f5be  jarl 0x000684f4,lp
ram:0004f5c2  ld.w 0x0[sp],lp
ram:0004f5c6  mov 0x1,r10
ram:0004f5c8  add 0x4,sp
ram:0004f5ca  jmp [lp]
*/
