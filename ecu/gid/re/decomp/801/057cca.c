// FUN_ram_00057cca @ ram:00057cca  (34 bytes)

void FUN_ram_00057cca(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_00050760();
  FUN_ram_00057c5e(iVar1 + 0x15da4);
  return;
}


/* ---- disassembly ----
ram:00057cca  add -0x4,sp
ram:00057ccc  st.w lp,0x0[sp]
ram:00057cd0  jarl 0x00050760,lp
ram:00057cd4  movhi 0x1,r10,r10
ram:00057cd8  movea 0x5c14,r10,r10
ram:00057cdc  movea 0x190,r10,r6
ram:00057ce0  jarl 0x00057c5e,lp
ram:00057ce4  ld.w 0x0[sp],lp
ram:00057ce8  add 0x4,sp
ram:00057cea  jmp [lp]
*/
