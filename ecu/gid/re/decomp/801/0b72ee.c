// FUN_ram_000b72ee @ ram:000b72ee  (24 bytes)

void FUN_ram_000b72ee(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000b88aa();
  FUN_ram_000b8388(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b72ee  add -0x4,sp
ram:000b72f0  st.w lp,0x0[sp]
ram:000b72f4  jarl 0x000b88aa,lp
ram:000b72f8  mov r10,r6
ram:000b72fa  jarl 0x000b8388,lp
ram:000b72fe  ld.w 0x0[sp],lp
ram:000b7302  add 0x4,sp
ram:000b7304  jmp [lp]
*/
