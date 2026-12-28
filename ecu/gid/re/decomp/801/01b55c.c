// FUN_ram_0001b55c @ ram:0001b55c  (20 bytes)

void FUN_ram_0001b55c(void)

{
  FUN_ram_0001d2ec(2);
  return;
}


/* ---- disassembly ----
ram:0001b55c  add -0x4,sp
ram:0001b55e  st.w lp,0x0[sp]
ram:0001b562  mov 0x2,r6
ram:0001b564  jarl 0x0001d2ec,lp
ram:0001b568  ld.w 0x0[sp],lp
ram:0001b56c  add 0x4,sp
ram:0001b56e  jmp [lp]
*/
