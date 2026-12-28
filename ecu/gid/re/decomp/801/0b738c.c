// FUN_ram_000b738c @ ram:000b738c  (22 bytes)

int FUN_ram_000b738c(void)

{
  char cVar1;
  
  cVar1 = FUN_ram_000b7338();
  return (int)cVar1;
}


/* ---- disassembly ----
ram:000b738c  add -0x4,sp
ram:000b738e  st.w lp,0x0[sp]
ram:000b7392  jarl 0x000b7338,lp
ram:000b7396  ld.w 0x0[sp],lp
ram:000b739a  shl 0x18,r10
ram:000b739c  sar 0x18,r10
ram:000b739e  add 0x4,sp
ram:000b73a0  jmp [lp]
*/
