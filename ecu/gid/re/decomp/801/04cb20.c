// FUN_ram_0004cb20 @ ram:0004cb20  (100 bytes)

byte FUN_ram_0004cb20(int param_1)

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
ram:0004cb20  ld.bu 0x68[r6],r17
ram:0004cb24  mov 0x0,r16
ram:0004cb26  mov 0x0,r9
ram:0004cb28  cmp r0,r17
ram:0004cb2a  be 0x0004cb30
ram:0004cb2c  movea 0x10,r0,r16
ram:0004cb30  LAB_ram_0004cb30: ld.bu 0x69[r6],r15
ram:0004cb34  or r16,r9
ram:0004cb36  zxb r9
ram:0004cb38  mov 0x0,r14
ram:0004cb3a  cmp r0,r15
ram:0004cb3c  be 0x0004cb42
ram:0004cb3e  movea 0x40,r0,r14
ram:0004cb42  LAB_ram_0004cb42: ld.bu 0x6a[r6],r13
ram:0004cb46  or r14,r9
ram:0004cb48  zxb r9
ram:0004cb4a  mov 0x0,r12
ram:0004cb4c  cmp r0,r13
ram:0004cb4e  be 0x0004cb54
ram:0004cb50  movea 0x80,r0,r12
ram:0004cb54  LAB_ram_0004cb54: ld.bu 0x71[r6],r11
ram:0004cb58  or r12,r9
ram:0004cb5a  zxb r9
ram:0004cb5c  mov 0x0,r10
ram:0004cb5e  cmp r0,r11
ram:0004cb60  be 0x0004cb66
ram:0004cb62  movea 0x20,r0,r10
ram:0004cb66  LAB_ram_0004cb66: ld.w 0x6c[r6],r17
ram:0004cb6a  ld.b 0x70[r6],r15
ram:0004cb6e  or r9,r10
ram:0004cb70  cmp r0,r17
ram:0004cb72  setfne r16
ram:0004cb76  or r16,r10
ram:0004cb78  andi 0x3,r15,r14
ram:0004cb7c  shl 0x1,r14
ram:0004cb7e  or r14,r10
ram:0004cb80  zxb r10
ram:0004cb82  jmp [lp]
*/
