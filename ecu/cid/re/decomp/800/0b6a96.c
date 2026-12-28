// wm_is_enabled @ ram:000b6a96  (42 bytes)

/* Window flag 0x10 clear */

bool wm_is_enabled(short param_1)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p((int)param_1);
  return (*(byte *)(iVar1 + 0x1c) & 0x10) == 0;
}


/* ---- disassembly ----
ram:000b6a96  add -0x8,sp
ram:000b6a98  st.w lp,0x4[sp]
ram:000b6a9c  shl 0x10,r6
ram:000b6a9e  sar 0x10,r6
ram:000b6aa0  st.w r29,0x0[sp]
ram:000b6aa4  mov 0x1,r29
ram:000b6aa6  jarl 0x000b54a4,lp
ram:000b6aaa  tst1 0x4,0x1c[r10]
ram:000b6aae  be 0x000b6ab2
ram:000b6ab0  mov 0x0,r29
ram:000b6ab2  LAB_ram_000b6ab2: mov r29,r10
ram:000b6ab4  ld.w 0x0[sp],r29
ram:000b6ab8  ld.w 0x4[sp],lp
ram:000b6abc  add 0x8,sp
ram:000b6abe  jmp [lp]
*/
