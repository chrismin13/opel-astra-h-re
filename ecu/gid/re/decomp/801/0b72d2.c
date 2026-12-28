// FUN_ram_000b72d2 @ ram:000b72d2  (24 bytes)

void FUN_ram_000b72d2(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000b889c();
  FUN_ram_000b8388(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b72d2  add -0x4,sp
ram:000b72d4  st.w lp,0x0[sp]
ram:000b72d8  jarl 0x000b889c,lp
ram:000b72dc  mov r10,r6
ram:000b72de  jarl 0x000b8388,lp
ram:000b72e2  ld.w 0x0[sp],lp
ram:000b72e6  add 0x4,sp
ram:000b72e8  jmp [lp]
*/
