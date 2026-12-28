// FUN_ram_000ab686 @ ram:000ab686  (46 bytes)

void FUN_ram_000ab686(void)

{
  int iVar1;
  
  DAT_ram_fffff112 = 7;
  FUN_ram_00008d56();
  FUN_ram_000ab15a();
  iVar1 = FUN_ram_000aa47e();
  if (iVar1 == 0) {
    FUN_ram_000ab602();
  }
  else {
    FUN_ram_000ab600();
  }
  return;
}


/* ---- disassembly ----
ram:000ab686  add -0x4,sp
ram:000ab688  st.w lp,0x0[sp]
ram:000ab68c  mov 0x7,r17
ram:000ab68e  st.b r17,-0xeee[r0]
ram:000ab692  jarl 0x00008d56,lp
ram:000ab696  jarl 0x000ab15a,lp
ram:000ab69a  jarl 0x000aa47e,lp
ram:000ab69e  cmp r0,r10
ram:000ab6a0  be 0x000ab6a8
ram:000ab6a2  jarl 0x000ab600,lp
ram:000ab6a6  br 0x000ab6ac
ram:000ab6a8  LAB_ram_000ab6a8: jarl 0x000ab602,lp
ram:000ab6ac  LAB_ram_000ab6ac: ld.w 0x0[sp],lp
ram:000ab6b0  add 0x4,sp
ram:000ab6b2  jmp [lp]
*/
