// GUI_MEMDEV_Delete @ ram:000b6ec6  (70 bytes)

/* Frees all parts */

void GUI_MEMDEV_Delete(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (iVar2 != 0) {
    if (DAT_ram_010d5028 == iVar2) {
      GUI_SelectLCD();
    }
    iVar1 = GUI_ALLOC_h2p(iVar2);
    if (*(short *)(iVar1 + 0x18) != 0) {
      GUI_USAGE_DecUseCnt();
    }
    GUI_ALLOC_Free(iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000b6ec6  add -0x8,sp
ram:000b6ec8  st.w lp,0x4[sp]
ram:000b6ecc  st.w r29,0x0[sp]
ram:000b6ed0  mov r6,r29
ram:000b6ed2  shl 0x10,r29
ram:000b6ed4  sar 0x10,r29
ram:000b6ed6  be 0x000b6f00
ram:000b6ed8  movhi 0x10d,r0,r16
ram:000b6edc  ld.h 0x5028[r16],r16
ram:000b6ee0  cmp r29,r16
ram:000b6ee2  bne 0x000b6ee8
ram:000b6ee4  jarl 0x000b787c,lp
ram:000b6ee8  LAB_ram_000b6ee8: mov r29,r6
ram:000b6eea  jarl 0x000b6354,lp
ram:000b6eee  ld.h 0x18[r10],r6
ram:000b6ef2  cmp r0,r6
ram:000b6ef4  be 0x000b6efa
ram:000b6ef6  jarl 0x000b3f84,lp
ram:000b6efa  LAB_ram_000b6efa: mov r29,r6
ram:000b6efc  jarl 0x000b621a,lp
ram:000b6f00  LAB_ram_000b6f00: ld.w 0x0[sp],r29
ram:000b6f04  ld.w 0x4[sp],lp
ram:000b6f08  add 0x8,sp
ram:000b6f0a  jmp [lp]
*/
