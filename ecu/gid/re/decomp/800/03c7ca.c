// FUN_ram_0003c7ca @ ram:0003c7ca  (22 bytes)

void FUN_ram_0003c7ca(void)

{
  FUN_ram_0003c5fc();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:0003c7ca  add -0x4,sp
ram:0003c7cc  st.w lp,0x0[sp]
ram:0003c7d0  jarl 0x0003c5fc,lp
ram:0003c7d4  jarl 0x0003aed8,lp
ram:0003c7d8  ld.w 0x0[sp],lp
ram:0003c7dc  add 0x4,sp
ram:0003c7de  jmp [lp]
*/
