// FUN_ram_000b67ae @ ram:000b67ae  (32 bytes)

bool FUN_ram_000b67ae(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000b6784(*(undefined4 *)(param_1 + 0x18),param_2);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000b67ae  add -0x4,sp
ram:000b67b0  st.w lp,0x0[sp]
ram:000b67b4  ld.w 0x18[r6],r6
ram:000b67b8  andi 0xffff,r7,r7
ram:000b67bc  jarl 0x000b6784,lp
ram:000b67c0  ld.w 0x0[sp],lp
ram:000b67c4  cmp r0,r10
ram:000b67c6  setfne r10
ram:000b67ca  add 0x4,sp
ram:000b67cc  jmp [lp]
*/
