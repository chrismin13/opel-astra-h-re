// FUN_ram_000b6412 @ ram:000b6412  (24 bytes)

void FUN_ram_000b6412(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000b79dc();
  FUN_ram_000b74c8(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b6412  add -0x4,sp
ram:000b6414  st.w lp,0x0[sp]
ram:000b6418  jarl 0x000b79dc,lp
ram:000b641c  mov r10,r6
ram:000b641e  jarl 0x000b74c8,lp
ram:000b6422  ld.w 0x0[sp],lp
ram:000b6426  add 0x4,sp
ram:000b6428  jmp [lp]
*/
