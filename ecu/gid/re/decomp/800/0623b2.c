// FUN_ram_000623b2 @ ram:000623b2  (20 bytes)

undefined4 FUN_ram_000623b2(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:000623b2  add -0x4,sp
ram:000623b4  st.w lp,0x0[sp]
ram:000623b8  jarl 0x000684f4,lp
ram:000623bc  ld.w 0x0[sp],lp
ram:000623c0  mov 0x1,r10
ram:000623c2  add 0x4,sp
ram:000623c4  jmp [lp]
*/
