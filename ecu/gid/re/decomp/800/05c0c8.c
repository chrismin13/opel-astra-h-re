// FUN_ram_0005c0c8 @ ram:0005c0c8  (20 bytes)

undefined4 FUN_ram_0005c0c8(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0005c0c8  add -0x4,sp
ram:0005c0ca  st.w lp,0x0[sp]
ram:0005c0ce  jarl 0x000684f4,lp
ram:0005c0d2  ld.w 0x0[sp],lp
ram:0005c0d6  mov 0x1,r10
ram:0005c0d8  add 0x4,sp
ram:0005c0da  jmp [lp]
*/
