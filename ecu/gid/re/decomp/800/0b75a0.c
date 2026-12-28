// FUN_ram_000b75a0 @ ram:000b75a0  (70 bytes)

undefined4 FUN_ram_000b75a0(void)

{
  undefined4 uVar1;
  
  FUN_ram_000b74ec();
  uVar1 = FUN_ram_000ae952();
  FUN_ram_000b7a1e();
  FUN_ram_000b7518(4);
  FUN_ram_000b7548(0,0,0xfff,0xfff);
  FUN_ram_000b7518(0);
  FUN_ram_000b4606();
  return uVar1;
}


/* ---- disassembly ----
ram:000b75a0  add -0x8,sp
ram:000b75a2  st.w lp,0x4[sp]
ram:000b75a6  st.w r29,0x0[sp]
ram:000b75aa  jarl 0x000b74ec,lp
ram:000b75ae  jarl 0x000ae952,lp
ram:000b75b2  mov r10,r29
ram:000b75b4  jarl 0x000b7a1e,lp
ram:000b75b8  mov 0x4,r6
ram:000b75ba  jarl 0x000b7518,lp
ram:000b75be  mov 0x0,r6
ram:000b75c0  mov 0x0,r7
ram:000b75c2  movea 0xfff,r0,r8
ram:000b75c6  movea 0xfff,r0,r9
ram:000b75ca  jarl 0x000b7548,lp
ram:000b75ce  mov 0x0,r6
ram:000b75d0  jarl 0x000b7518,lp
ram:000b75d4  jarl 0x000b4606,lp
ram:000b75d8  mov r29,r10
ram:000b75da  ld.w 0x0[sp],r29
ram:000b75de  ld.w 0x4[sp],lp
ram:000b75e2  add 0x8,sp
ram:000b75e4  jmp [lp]
*/
