// CCtrl_GetAttr @ ram:0004a6b6  (100 bytes)

/* attribute byte: 80 selectable, 40 hidden, 20 framed, 10 report cursor and value to the unit, 06
   shown only with narrow menu (page) or opens the menu (menu item), 01 second colour */

byte CCtrl_GetAttr(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar4 = 0;
  if (*(char *)(param_1 + 0x68) != '\0') {
    bVar4 = 0x10;
  }
  bVar3 = 0;
  if (*(char *)(param_1 + 0x69) != '\0') {
    bVar3 = 0x40;
  }
  bVar2 = 0;
  if (*(char *)(param_1 + 0x6a) != '\0') {
    bVar2 = 0x80;
  }
  bVar1 = 0;
  if (*(char *)(param_1 + 0x71) != '\0') {
    bVar1 = 0x20;
  }
  return bVar1 | bVar4 | bVar3 | bVar2 | *(int *)(param_1 + 0x6c) != 0 |
         (*(byte *)(param_1 + 0x70) & 3) << 1;
}


/* ---- disassembly ----
ram:0004a6b6  ld.bu 0x68[r6],r17
ram:0004a6ba  mov 0x0,r16
ram:0004a6bc  mov 0x0,r9
ram:0004a6be  cmp r0,r17
ram:0004a6c0  be 0x0004a6c6
ram:0004a6c2  movea 0x10,r0,r16
ram:0004a6c6  LAB_ram_0004a6c6: ld.bu 0x69[r6],r15
ram:0004a6ca  or r16,r9
ram:0004a6cc  zxb r9
ram:0004a6ce  mov 0x0,r14
ram:0004a6d0  cmp r0,r15
ram:0004a6d2  be 0x0004a6d8
ram:0004a6d4  movea 0x40,r0,r14
ram:0004a6d8  LAB_ram_0004a6d8: ld.bu 0x6a[r6],r13
ram:0004a6dc  or r14,r9
ram:0004a6de  zxb r9
ram:0004a6e0  mov 0x0,r12
ram:0004a6e2  cmp r0,r13
ram:0004a6e4  be 0x0004a6ea
ram:0004a6e6  movea 0x80,r0,r12
ram:0004a6ea  LAB_ram_0004a6ea: ld.bu 0x71[r6],r11
ram:0004a6ee  or r12,r9
ram:0004a6f0  zxb r9
ram:0004a6f2  mov 0x0,r10
ram:0004a6f4  cmp r0,r11
ram:0004a6f6  be 0x0004a6fc
ram:0004a6f8  movea 0x20,r0,r10
ram:0004a6fc  LAB_ram_0004a6fc: ld.w 0x6c[r6],r17
ram:0004a700  ld.b 0x70[r6],r15
ram:0004a704  or r9,r10
ram:0004a706  cmp r0,r17
ram:0004a708  setfne r16
ram:0004a70c  or r16,r10
ram:0004a70e  andi 0x3,r15,r14
ram:0004a712  shl 0x1,r14
ram:0004a714  or r14,r10
ram:0004a716  zxb r10
ram:0004a718  jmp [lp]
*/
