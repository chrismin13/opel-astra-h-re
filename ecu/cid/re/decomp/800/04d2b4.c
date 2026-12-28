// CPanelMgr_ActiveNo @ ram:0004d2b4  (28 bytes)

/* 8 = page without menu, else menu area/page number (bits 3..5 of +31a) */

uint CPanelMgr_ActiveNo(int param_1)

{
  uint uVar1;
  
  uVar1 = 8;
  if (*(char *)(param_1 + 0x1342) == '\0') {
    uVar1 = ((int)*(short *)(param_1 + 0x31a) & 0x38U) >> 3;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004d2b4  ld.bu 0x1342[r6],r17
ram:0004d2b8  mov 0x8,r10
ram:0004d2ba  cmp r0,r17
ram:0004d2bc  bne 0x0004d2ce
ram:0004d2be  ld.h 0x31a[r6],r16
ram:0004d2c2  andi 0x38,r16,r13
ram:0004d2c6  shr 0x3,r13
ram:0004d2c8  zxb r13
ram:0004d2ca  mov r13,r10
ram:0004d2cc  zxb r10
ram:0004d2ce  LAB_ram_0004d2ce: jmp [lp]
*/
