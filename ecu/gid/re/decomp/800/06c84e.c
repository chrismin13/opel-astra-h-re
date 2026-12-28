// FUN_ram_0006c84e @ ram:0006c84e  (18 bytes)

void FUN_ram_0006c84e(void)

{
  FUN_ram_0006cb6e();
  return;
}


/* ---- disassembly ----
ram:0006c84e  add -0x4,sp
ram:0006c850  st.w lp,0x0[sp]
ram:0006c854  jarl 0x0006cb6e,lp
ram:0006c858  ld.w 0x0[sp],lp
ram:0006c85c  add 0x4,sp
ram:0006c85e  jmp [lp]
*/
