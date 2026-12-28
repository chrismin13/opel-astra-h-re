// FUN_ram_000682f8 @ ram:000682f8  (20 bytes)

undefined4 FUN_ram_000682f8(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:000682f8  add -0x4,sp
ram:000682fa  st.w lp,0x0[sp]
ram:000682fe  jarl 0x000684f4,lp
ram:00068302  ld.w 0x0[sp],lp
ram:00068306  mov 0x1,r10
ram:00068308  add 0x4,sp
ram:0006830a  jmp [lp]
*/
