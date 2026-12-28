// FUN_ram_000b82c0 @ ram:000b82c0  (38 bytes)

void FUN_ram_000b82c0(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000b82aa(1);
  (&DAT_ram_01045dcc)[iVar1] = param_1;
  return;
}


/* ---- disassembly ----
ram:000b82c0  add -0x8,sp
ram:000b82c2  st.w lp,0x4[sp]
ram:000b82c6  st.w r29,0x0[sp]
ram:000b82ca  mov r6,r29
ram:000b82cc  mov 0x1,r6
ram:000b82ce  jarl 0x000b82aa,lp
ram:000b82d2  movhi 0x104,r10,r10
ram:000b82d6  st.b r29,0x5dcc[r10]
ram:000b82da  ld.w 0x0[sp],r29
ram:000b82de  ld.w 0x4[sp],lp
ram:000b82e2  add 0x8,sp
ram:000b82e4  jmp [lp]
*/
