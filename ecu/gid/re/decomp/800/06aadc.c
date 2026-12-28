// FUN_ram_0006aadc @ ram:0006aadc  (18 bytes)

void FUN_ram_0006aadc(void)

{
  FUN_ram_0006b348();
  return;
}


/* ---- disassembly ----
ram:0006aadc  add -0x4,sp
ram:0006aade  st.w lp,0x0[sp]
ram:0006aae2  jarl 0x0006b348,lp
ram:0006aae6  ld.w 0x0[sp],lp
ram:0006aaea  add 0x4,sp
ram:0006aaec  jmp [lp]
*/
