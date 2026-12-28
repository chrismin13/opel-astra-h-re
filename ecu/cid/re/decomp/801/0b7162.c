// GUI_MEMDEV_Clear @ ram:000b7162  (68 bytes)

/* Clears the usage map */

void GUI_MEMDEV_Clear(short param_1)

{
  int iVar1;
  
  if ((param_1 != 0) || (DAT_ram_010d5028 != 0)) {
    iVar1 = GUI_ALLOC_h2p();
    if (*(short *)(iVar1 + 0x18) != 0) {
      iVar1 = GUI_ALLOC_h2p();
      (**(code **)(*(int *)(iVar1 + 8) + 8))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b7162  add -0x4,sp
ram:000b7164  st.w lp,0x0[sp]
ram:000b7168  shl 0x10,r6
ram:000b716a  sar 0x10,r6
ram:000b716c  bne 0x000b717a
ram:000b716e  movhi 0x10d,r0,r6
ram:000b7172  ld.h 0x5028[r6],r6
ram:000b7176  cmp r0,r6
ram:000b7178  be 0x000b719e
ram:000b717a  LAB_ram_000b717a: jarl 0x000b6354,lp
ram:000b717e  ld.h 0x18[r10],r6
ram:000b7182  cmp r0,r6
ram:000b7184  be 0x000b719e
ram:000b7186  jarl 0x000b6354,lp
ram:000b718a  mov r10,r6
ram:000b718c  ld.w 0x8[r6],r12
ram:000b7190  movhi 0xb,r0,lp
ram:000b7194  ld.w 0x8[r12],r12
ram:000b7198  movea 0x719e,lp,lp
ram:000b719c  jmp [r12]
ram:000b719e  LAB_ram_000b719e: ld.w 0x0[sp],lp
ram:000b71a2  add 0x4,sp
ram:000b71a4  jmp [lp]
*/
