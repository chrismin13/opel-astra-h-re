// FUN_ram_000b642e @ ram:000b642e  (24 bytes)

void FUN_ram_000b642e(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000b79ea();
  FUN_ram_000b74c8(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b642e  add -0x4,sp
ram:000b6430  st.w lp,0x0[sp]
ram:000b6434  jarl 0x000b79ea,lp
ram:000b6438  mov r10,r6
ram:000b643a  jarl 0x000b74c8,lp
ram:000b643e  ld.w 0x0[sp],lp
ram:000b6442  add 0x4,sp
ram:000b6444  jmp [lp]
*/
