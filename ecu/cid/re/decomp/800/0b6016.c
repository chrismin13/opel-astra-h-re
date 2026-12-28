// GUI_MEMDEV_Delete @ ram:000b6016  (70 bytes)

/* Frees all parts */

void GUI_MEMDEV_Delete(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (iVar2 != 0) {
    if (DAT_ram_010d4700 == iVar2) {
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
ram:000b6016  add -0x8,sp
ram:000b6018  st.w lp,0x4[sp]
ram:000b601c  st.w r29,0x0[sp]
ram:000b6020  mov r6,r29
ram:000b6022  shl 0x10,r29
ram:000b6024  sar 0x10,r29
ram:000b6026  be 0x000b6050
ram:000b6028  movhi 0x10d,r0,r16
ram:000b602c  ld.h 0x4700[r16],r16
ram:000b6030  cmp r29,r16
ram:000b6032  bne 0x000b6038
ram:000b6034  jarl 0x000b69cc,lp
ram:000b6038  LAB_ram_000b6038: mov r29,r6
ram:000b603a  jarl 0x000b54a4,lp
ram:000b603e  ld.h 0x18[r10],r6
ram:000b6042  cmp r0,r6
ram:000b6044  be 0x000b604a
ram:000b6046  jarl 0x000b30d4,lp
ram:000b604a  LAB_ram_000b604a: mov r29,r6
ram:000b604c  jarl 0x000b536a,lp
ram:000b6050  LAB_ram_000b6050: ld.w 0x0[sp],r29
ram:000b6054  ld.w 0x4[sp],lp
ram:000b6058  add 0x8,sp
ram:000b605a  jmp [lp]
*/
