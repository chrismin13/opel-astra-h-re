// FUN_ram_000a0758 @ ram:000a0758  (18 bytes)

void FUN_ram_000a0758(void)

{
  FUN_ram_000a0bfc();
  return;
}


/* ---- disassembly ----
ram:000a0758  add -0x4,sp
ram:000a075a  st.w lp,0x0[sp]
ram:000a075e  jarl 0x000a0bfc,lp
ram:000a0762  ld.w 0x0[sp],lp
ram:000a0766  add 0x4,sp
ram:000a0768  jmp [lp]
*/
