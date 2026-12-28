// FUN_ram_0004f5a4 @ ram:0004f5a4  (20 bytes)

undefined4 FUN_ram_0004f5a4(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0004f5a4  add -0x4,sp
ram:0004f5a6  st.w lp,0x0[sp]
ram:0004f5aa  jarl 0x000684f4,lp
ram:0004f5ae  ld.w 0x0[sp],lp
ram:0004f5b2  mov 0x1,r10
ram:0004f5b4  add 0x4,sp
ram:0004f5b6  jmp [lp]
*/
