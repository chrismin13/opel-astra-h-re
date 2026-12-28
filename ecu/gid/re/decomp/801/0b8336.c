// FUN_ram_000b8336 @ ram:000b8336  (38 bytes)

void FUN_ram_000b8336(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000b82aa(0);
  (&DAT_ram_01045dcc)[iVar1] = param_1;
  return;
}


/* ---- disassembly ----
ram:000b8336  add -0x8,sp
ram:000b8338  st.w lp,0x4[sp]
ram:000b833c  st.w r29,0x0[sp]
ram:000b8340  mov r6,r29
ram:000b8342  mov 0x0,r6
ram:000b8344  jarl 0x000b82aa,lp
ram:000b8348  movhi 0x104,r10,r10
ram:000b834c  st.b r29,0x5dcc[r10]
ram:000b8350  ld.w 0x0[sp],r29
ram:000b8354  ld.w 0x4[sp],lp
ram:000b8358  add 0x8,sp
ram:000b835a  jmp [lp]
*/
