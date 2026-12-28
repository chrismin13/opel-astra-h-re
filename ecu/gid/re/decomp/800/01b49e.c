// FUN_ram_0001b49e @ ram:0001b49e  (20 bytes)

void FUN_ram_0001b49e(void)

{
  FUN_ram_0001d2ec(1);
  return;
}


/* ---- disassembly ----
ram:0001b49e  add -0x4,sp
ram:0001b4a0  st.w lp,0x0[sp]
ram:0001b4a4  mov 0x1,r6
ram:0001b4a6  jarl 0x0001d2ec,lp
ram:0001b4aa  ld.w 0x0[sp],lp
ram:0001b4ae  add 0x4,sp
ram:0001b4b0  jmp [lp]
*/
