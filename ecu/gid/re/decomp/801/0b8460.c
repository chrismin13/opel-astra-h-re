// FUN_ram_000b8460 @ ram:000b8460  (70 bytes)

undefined4 FUN_ram_000b8460(void)

{
  undefined4 uVar1;
  
  FUN_ram_000b83ac();
  uVar1 = FUN_ram_000af812();
  FUN_ram_000b88de();
  FUN_ram_000b83d8(4);
  FUN_ram_000b8408(0,0,0xfff,0xfff);
  FUN_ram_000b83d8(0);
  FUN_ram_000b54c6();
  return uVar1;
}


/* ---- disassembly ----
ram:000b8460  add -0x8,sp
ram:000b8462  st.w lp,0x4[sp]
ram:000b8466  st.w r29,0x0[sp]
ram:000b846a  jarl 0x000b83ac,lp
ram:000b846e  jarl 0x000af812,lp
ram:000b8472  mov r10,r29
ram:000b8474  jarl 0x000b88de,lp
ram:000b8478  mov 0x4,r6
ram:000b847a  jarl 0x000b83d8,lp
ram:000b847e  mov 0x0,r6
ram:000b8480  mov 0x0,r7
ram:000b8482  movea 0xfff,r0,r8
ram:000b8486  movea 0xfff,r0,r9
ram:000b848a  jarl 0x000b8408,lp
ram:000b848e  mov 0x0,r6
ram:000b8490  jarl 0x000b83d8,lp
ram:000b8494  jarl 0x000b54c6,lp
ram:000b8498  mov r29,r10
ram:000b849a  ld.w 0x0[sp],r29
ram:000b849e  ld.w 0x4[sp],lp
ram:000b84a2  add 0x8,sp
ram:000b84a4  jmp [lp]
*/
