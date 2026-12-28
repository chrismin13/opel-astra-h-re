// FUN_ram_0005ddc8 @ ram:0005ddc8  (20 bytes)

undefined4 FUN_ram_0005ddc8(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0005ddc8  add -0x4,sp
ram:0005ddca  st.w lp,0x0[sp]
ram:0005ddce  jarl 0x000684f4,lp
ram:0005ddd2  ld.w 0x0[sp],lp
ram:0005ddd6  mov 0x1,r10
ram:0005ddd8  add 0x4,sp
ram:0005ddda  jmp [lp]
*/
