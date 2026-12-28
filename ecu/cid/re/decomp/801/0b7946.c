// wm_is_enabled @ ram:000b7946  (42 bytes)

/* Window flag 0x10 clear */

bool wm_is_enabled(short param_1)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p((int)param_1);
  return (*(byte *)(iVar1 + 0x1c) & 0x10) == 0;
}


/* ---- disassembly ----
ram:000b7946  add -0x8,sp
ram:000b7948  st.w lp,0x4[sp]
ram:000b794c  shl 0x10,r6
ram:000b794e  sar 0x10,r6
ram:000b7950  st.w r29,0x0[sp]
ram:000b7954  mov 0x1,r29
ram:000b7956  jarl 0x000b6354,lp
ram:000b795a  tst1 0x4,0x1c[r10]
ram:000b795e  be 0x000b7962
ram:000b7960  mov 0x0,r29
ram:000b7962  LAB_ram_000b7962: mov r29,r10
ram:000b7964  ld.w 0x0[sp],r29
ram:000b7968  ld.w 0x4[sp],lp
ram:000b796c  add 0x8,sp
ram:000b796e  jmp [lp]
*/
