// FUN_ram_000ac45c @ ram:000ac45c  (46 bytes)

void FUN_ram_000ac45c(undefined4 param_1)

{
  FUN_ram_0002ed06(DAT_ram_01045510,0x40);
  log_printf(param_1);
  return;
}


/* ---- disassembly ----
ram:000ac45c  add -0x8,sp
ram:000ac45e  st.w lp,0x4[sp]
ram:000ac462  st.w r29,0x0[sp]
ram:000ac466  mov r6,r29
ram:000ac468  movhi 0x104,r0,r6
ram:000ac46c  ld.w 0x5510[r6],r6
ram:000ac470  movea 0x40,r0,r7
ram:000ac474  jarl 0x0002ed06,lp
ram:000ac478  mov r29,r6
ram:000ac47a  jarl 0x0002ed62,lp
ram:000ac47e  ld.w 0x0[sp],r29
ram:000ac482  ld.w 0x4[sp],lp
ram:000ac486  add 0x8,sp
ram:000ac488  jmp [lp]
*/
