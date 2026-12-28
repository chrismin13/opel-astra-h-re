// FUN_ram_0004cafe @ ram:0004cafe  (100 bytes)

byte FUN_ram_0004cafe(int param_1)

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
ram:0004cafe  ld.bu 0x68[r6],r17
ram:0004cb02  mov 0x0,r16
ram:0004cb04  mov 0x0,r9
ram:0004cb06  cmp r0,r17
ram:0004cb08  be 0x0004cb0e
ram:0004cb0a  movea 0x10,r0,r16
ram:0004cb0e  LAB_ram_0004cb0e: ld.bu 0x69[r6],r15
ram:0004cb12  or r16,r9
ram:0004cb14  zxb r9
ram:0004cb16  mov 0x0,r14
ram:0004cb18  cmp r0,r15
ram:0004cb1a  be 0x0004cb20
ram:0004cb1c  movea 0x40,r0,r14
ram:0004cb20  LAB_ram_0004cb20: ld.bu 0x6a[r6],r13
ram:0004cb24  or r14,r9
ram:0004cb26  zxb r9
ram:0004cb28  mov 0x0,r12
ram:0004cb2a  cmp r0,r13
ram:0004cb2c  be 0x0004cb32
ram:0004cb2e  movea 0x80,r0,r12
ram:0004cb32  LAB_ram_0004cb32: ld.bu 0x71[r6],r11
ram:0004cb36  or r12,r9
ram:0004cb38  zxb r9
ram:0004cb3a  mov 0x0,r10
ram:0004cb3c  cmp r0,r11
ram:0004cb3e  be 0x0004cb44
ram:0004cb40  movea 0x20,r0,r10
ram:0004cb44  LAB_ram_0004cb44: ld.w 0x6c[r6],r17
ram:0004cb48  ld.b 0x70[r6],r15
ram:0004cb4c  or r9,r10
ram:0004cb4e  cmp r0,r17
ram:0004cb50  setfne r16
ram:0004cb54  or r16,r10
ram:0004cb56  andi 0x3,r15,r14
ram:0004cb5a  shl 0x1,r14
ram:0004cb5c  or r14,r10
ram:0004cb5e  zxb r10
ram:0004cb60  jmp [lp]
*/
