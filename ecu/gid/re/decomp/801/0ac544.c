// FUN_ram_000ac544 @ ram:000ac544  (46 bytes)

void FUN_ram_000ac544(void)

{
  int iVar1;
  
  DAT_ram_fffff112 = 7;
  FUN_ram_00008d56();
  FUN_ram_000ac018();
  iVar1 = FUN_ram_000ab33c();
  if (iVar1 == 0) {
    FUN_ram_000ac4c0();
  }
  else {
    FUN_ram_000ac4be();
  }
  return;
}


/* ---- disassembly ----
ram:000ac544  add -0x4,sp
ram:000ac546  st.w lp,0x0[sp]
ram:000ac54a  mov 0x7,r17
ram:000ac54c  st.b r17,-0xeee[r0]
ram:000ac550  jarl 0x00008d56,lp
ram:000ac554  jarl 0x000ac018,lp
ram:000ac558  jarl 0x000ab33c,lp
ram:000ac55c  cmp r0,r10
ram:000ac55e  be 0x000ac566
ram:000ac560  jarl 0x000ac4be,lp
ram:000ac564  br 0x000ac56a
ram:000ac566  LAB_ram_000ac566: jarl 0x000ac4c0,lp
ram:000ac56a  LAB_ram_000ac56a: ld.w 0x0[sp],lp
ram:000ac56e  add 0x4,sp
ram:000ac570  jmp [lp]
*/
