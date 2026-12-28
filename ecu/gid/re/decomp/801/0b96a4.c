// FUN_ram_000b96a4 @ ram:000b96a4  (40 bytes)

void FUN_ram_000b96a4(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bb8f4((int)DAT_ram_01045e18);
  *(undefined2 *)(iVar1 + 0x18) = param_1;
  return;
}


/* ---- disassembly ----
ram:000b96a4  add -0x8,sp
ram:000b96a6  st.w lp,0x4[sp]
ram:000b96aa  st.w r29,0x0[sp]
ram:000b96ae  mov r6,r29
ram:000b96b0  movhi 0x104,r0,r6
ram:000b96b4  ld.h 0x5e18[r6],r6
ram:000b96b8  jarl 0x000bb8f4,lp
ram:000b96bc  st.h r29,0x18[r10]
ram:000b96c0  ld.w 0x0[sp],r29
ram:000b96c4  ld.w 0x4[sp],lp
ram:000b96c8  add 0x8,sp
ram:000b96ca  jmp [lp]
*/
