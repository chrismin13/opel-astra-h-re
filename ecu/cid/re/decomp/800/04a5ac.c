// CCtrl_GetAttr @ ram:0004a5ac  (100 bytes)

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
ram:0004a5ac  ld.bu 0x68[r6],r17
ram:0004a5b0  mov 0x0,r16
ram:0004a5b2  mov 0x0,r9
ram:0004a5b4  cmp r0,r17
ram:0004a5b6  be 0x0004a5bc
ram:0004a5b8  movea 0x10,r0,r16
ram:0004a5bc  LAB_ram_0004a5bc: ld.bu 0x69[r6],r15
ram:0004a5c0  or r16,r9
ram:0004a5c2  zxb r9
ram:0004a5c4  mov 0x0,r14
ram:0004a5c6  cmp r0,r15
ram:0004a5c8  be 0x0004a5ce
ram:0004a5ca  movea 0x40,r0,r14
ram:0004a5ce  LAB_ram_0004a5ce: ld.bu 0x6a[r6],r13
ram:0004a5d2  or r14,r9
ram:0004a5d4  zxb r9
ram:0004a5d6  mov 0x0,r12
ram:0004a5d8  cmp r0,r13
ram:0004a5da  be 0x0004a5e0
ram:0004a5dc  movea 0x80,r0,r12
ram:0004a5e0  LAB_ram_0004a5e0: ld.bu 0x71[r6],r11
ram:0004a5e4  or r12,r9
ram:0004a5e6  zxb r9
ram:0004a5e8  mov 0x0,r10
ram:0004a5ea  cmp r0,r11
ram:0004a5ec  be 0x0004a5f2
ram:0004a5ee  movea 0x20,r0,r10
ram:0004a5f2  LAB_ram_0004a5f2: ld.w 0x6c[r6],r17
ram:0004a5f6  ld.b 0x70[r6],r15
ram:0004a5fa  or r9,r10
ram:0004a5fc  cmp r0,r17
ram:0004a5fe  setfne r16
ram:0004a602  or r16,r10
ram:0004a604  andi 0x3,r15,r14
ram:0004a608  shl 0x1,r14
ram:0004a60a  or r14,r10
ram:0004a60c  zxb r10
ram:0004a60e  jmp [lp]
*/
