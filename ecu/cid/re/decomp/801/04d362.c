// CPanelMgr_PanelByNo @ ram:0004d362  (44 bytes)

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
ram:0004d362  zxb r7
ram:0004d364  cmp r0,r7
ram:0004d366  bne 0x0004d36e
ram:0004d368  movea 0x190,r6,r10
ram:0004d36c  br 0x0004d38c
ram:0004d36e  LAB_ram_0004d36e: cmp 0x7,r7
ram:0004d370  bnc 0x0004d384
ram:0004d372  add r6,r7
ram:0004d374  ld.bu 0x1333[r7],r10
ram:0004d378  mulhi 0x190,r10,r11
ram:0004d37c  movea 0x844,r6,r10
ram:0004d380  add r11,r10
ram:0004d382  br 0x0004d38c
ram:0004d384  LAB_ram_0004d384: mov 0x0,r10
ram:0004d386  cmp 0x8,r7
ram:0004d388  bne 0x0004d38c
ram:0004d38a  mov r6,r10
ram:0004d38c  LAB_ram_0004d38c: jmp [lp]
*/
