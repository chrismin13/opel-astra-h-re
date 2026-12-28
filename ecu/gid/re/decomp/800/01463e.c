// FUN_ram_0001463e @ ram:0001463e  (28 bytes)

void FUN_ram_0001463e(void)

{
  FUN_ram_000106f0(0);
  FUN_ram_00011176(0,0);
  return;
}


/* ---- disassembly ----
ram:0001463e  add -0x4,sp
ram:00014640  st.w lp,0x0[sp]
ram:00014644  mov 0x0,r6
ram:00014646  jarl 0x000106f0,lp
ram:0001464a  mov 0x0,r6
ram:0001464c  mov 0x0,r7
ram:0001464e  jarl 0x00011176,lp
ram:00014652  ld.w 0x0[sp],lp
ram:00014656  add 0x4,sp
ram:00014658  jmp [lp]
*/
