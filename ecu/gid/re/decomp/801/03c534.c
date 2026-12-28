// FUN_ram_0003c534 @ ram:0003c534  (22 bytes)

void FUN_ram_0003c534(void)

{
  FUN_ram_0003c366();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:0003c534  add -0x4,sp
ram:0003c536  st.w lp,0x0[sp]
ram:0003c53a  jarl 0x0003c366,lp
ram:0003c53e  jarl 0x0003ac42,lp
ram:0003c542  ld.w 0x0[sp],lp
ram:0003c546  add 0x4,sp
ram:0003c548  jmp [lp]
*/
