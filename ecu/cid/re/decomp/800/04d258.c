// CPanelMgr_PanelByNo @ ram:0004d258  (44 bytes)

/* 0 menu, 1..6 page of that menu item, 8 the panel itself (page without menu) */

int CPanelMgr_PanelByNo(int param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    iVar1 = param_1 + 400;
  }
  else if (param_2 < 7) {
    iVar1 = param_1 + 0x844 + (uint)*(byte *)(param_2 + param_1 + 0x1333) * 400;
  }
  else {
    iVar1 = 0;
    if (param_2 == 8) {
      iVar1 = param_1;
    }
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004d258  zxb r7
ram:0004d25a  cmp r0,r7
ram:0004d25c  bne 0x0004d264
ram:0004d25e  movea 0x190,r6,r10
ram:0004d262  br 0x0004d282
ram:0004d264  LAB_ram_0004d264: cmp 0x7,r7
ram:0004d266  bnc 0x0004d27a
ram:0004d268  add r6,r7
ram:0004d26a  ld.bu 0x1333[r7],r10
ram:0004d26e  mulhi 0x190,r10,r11
ram:0004d272  movea 0x844,r6,r10
ram:0004d276  add r11,r10
ram:0004d278  br 0x0004d282
ram:0004d27a  LAB_ram_0004d27a: mov 0x0,r10
ram:0004d27c  cmp 0x8,r7
ram:0004d27e  bne 0x0004d282
ram:0004d280  mov r6,r10
ram:0004d282  LAB_ram_0004d282: jmp [lp]
*/
