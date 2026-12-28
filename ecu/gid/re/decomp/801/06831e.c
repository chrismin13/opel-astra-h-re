// FUN_ram_0006831e @ ram:0006831e  (20 bytes)

undefined4 FUN_ram_0006831e(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0006831e  add -0x4,sp
ram:00068320  st.w lp,0x0[sp]
ram:00068324  jarl 0x0006852e,lp
ram:00068328  ld.w 0x0[sp],lp
ram:0006832c  mov 0x1,r10
ram:0006832e  add 0x4,sp
ram:00068330  jmp [lp]
*/
