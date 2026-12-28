// FUN_ram_0005a910 @ ram:0005a910  (20 bytes)

undefined4 FUN_ram_0005a910(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0005a910  add -0x4,sp
ram:0005a912  st.w lp,0x0[sp]
ram:0005a916  jarl 0x000684f4,lp
ram:0005a91a  ld.w 0x0[sp],lp
ram:0005a91e  mov 0x1,r10
ram:0005a920  add 0x4,sp
ram:0005a922  jmp [lp]
*/
