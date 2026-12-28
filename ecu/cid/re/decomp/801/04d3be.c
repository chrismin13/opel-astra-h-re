// CPanelMgr_ActiveNo @ ram:0004d3be  (28 bytes)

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
ram:0004d3be  ld.bu 0x1342[r6],r17
ram:0004d3c2  mov 0x8,r10
ram:0004d3c4  cmp r0,r17
ram:0004d3c6  bne 0x0004d3d8
ram:0004d3c8  ld.h 0x31a[r6],r16
ram:0004d3cc  andi 0x38,r16,r13
ram:0004d3d0  shr 0x3,r13
ram:0004d3d2  zxb r13
ram:0004d3d4  mov r13,r10
ram:0004d3d6  zxb r10
ram:0004d3d8  LAB_ram_0004d3d8: jmp [lp]
*/
