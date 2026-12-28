// FUN_ram_0000a130 @ ram:0000a130  (18 bytes)

void FUN_ram_0000a130(void)

{
  FUN_ram_000211ee();
  return;
}


/* ---- disassembly ----
ram:0000a130  add -0x4,sp
ram:0000a132  st.w lp,0x0[sp]
ram:0000a136  jarl 0x000211ee,lp
ram:0000a13a  ld.w 0x0[sp],lp
ram:0000a13e  add 0x4,sp
ram:0000a140  jmp [lp]
*/
