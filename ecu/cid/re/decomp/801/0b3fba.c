// memdev_set_usage @ ram:000b3fba  (40 bytes)

/* Usage map handle of the active device */

void memdev_set_usage(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d5028);
  *(undefined2 *)(iVar1 + 0x18) = param_1;
  return;
}


/* ---- disassembly ----
ram:000b3fba  add -0x8,sp
ram:000b3fbc  st.w lp,0x4[sp]
ram:000b3fc0  st.w r29,0x0[sp]
ram:000b3fc4  mov r6,r29
ram:000b3fc6  movhi 0x10d,r0,r6
ram:000b3fca  ld.h 0x5028[r6],r6
ram:000b3fce  jarl 0x000b6354,lp
ram:000b3fd2  st.h r29,0x18[r10]
ram:000b3fd6  ld.w 0x0[sp],r29
ram:000b3fda  ld.w 0x4[sp],lp
ram:000b3fde  add 0x8,sp
ram:000b3fe0  jmp [lp]
*/
