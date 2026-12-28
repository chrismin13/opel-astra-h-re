// FUN_ram_0005771c @ ram:0005771c  (20 bytes)

undefined4 FUN_ram_0005771c(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0005771c  add -0x4,sp
ram:0005771e  st.w lp,0x0[sp]
ram:00057722  jarl 0x000684f4,lp
ram:00057726  ld.w 0x0[sp],lp
ram:0005772a  mov 0x1,r10
ram:0005772c  add 0x4,sp
ram:0005772e  jmp [lp]
*/
