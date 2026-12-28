// FUN_ram_000bc43a @ ram:000bc43a  (26 bytes)

int FUN_ram_000bc43a(void)

{
  short sVar1;
  
  sVar1 = FUN_ram_000bc38a();
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000bc43a  add -0x8,sp
ram:000bc43c  st.w lp,0x4[sp]
ram:000bc440  st.w r0,0x0[sp]
ram:000bc444  jarl 0x000bc38a,lp
ram:000bc448  ld.w 0x4[sp],lp
ram:000bc44c  shl 0x10,r10
ram:000bc44e  sar 0x10,r10
ram:000bc450  add 0x8,sp
ram:000bc452  jmp [lp]
*/
