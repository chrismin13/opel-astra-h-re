// memdev_set_usage @ ram:000b310a  (40 bytes)

/* Usage map handle of the active device */

void memdev_set_usage(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d4700);
  *(undefined2 *)(iVar1 + 0x18) = param_1;
  return;
}


/* ---- disassembly ----
ram:000b310a  add -0x8,sp
ram:000b310c  st.w lp,0x4[sp]
ram:000b3110  st.w r29,0x0[sp]
ram:000b3114  mov r6,r29
ram:000b3116  movhi 0x10d,r0,r6
ram:000b311a  ld.h 0x4700[r6],r6
ram:000b311e  jarl 0x000b54a4,lp
ram:000b3122  st.h r29,0x18[r10]
ram:000b3126  ld.w 0x0[sp],r29
ram:000b312a  ld.w 0x4[sp],lp
ram:000b312e  add 0x8,sp
ram:000b3130  jmp [lp]
*/
