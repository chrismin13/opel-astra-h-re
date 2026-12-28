// FUN_ram_0000c0c4 @ ram:0000c0c4  (20 bytes)

void FUN_ram_0000c0c4(void)

{
  FUN_ram_0000c0ec(0);
  return;
}


/* ---- disassembly ----
ram:0000c0c4  add -0x4,sp
ram:0000c0c6  st.w lp,0x0[sp]
ram:0000c0ca  mov 0x0,r6
ram:0000c0cc  jarl 0x0000c0ec,lp
ram:0000c0d0  ld.w 0x0[sp],lp
ram:0000c0d4  add 0x4,sp
ram:0000c0d6  jmp [lp]
*/
