// FUN_ram_0003f066 @ ram:0003f066  (18 bytes)

void FUN_ram_0003f066(void)

{
  FUN_ram_00013fda();
  return;
}


/* ---- disassembly ----
ram:0003f066  add -0x4,sp
ram:0003f068  st.w lp,0x0[sp]
ram:0003f06c  jarl 0x00013fda,lp
ram:0003f070  ld.w 0x0[sp],lp
ram:0003f074  add 0x4,sp
ram:0003f076  jmp [lp]
*/
