// FUN_ram_0004bd00 @ ram:0004bd00  (44 bytes)

short FUN_ram_0004bd00(undefined4 param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 0;
  if ((param_2 & 0xffff) != 0) {
    for (uVar2 = 0; (int)uVar2 < (int)((param_2 & 0xffff) - 1); uVar2 = uVar2 + 1 & 0xff) {
      sVar1 = sVar1 + (ushort)(byte)(&DAT_ram_01008f34)[uVar2];
    }
  }
  return sVar1;
}


/* ---- disassembly ----
ram:0004bd00  zxh r7
ram:0004bd02  mov 0x0,r9
ram:0004bd04  cmp r0,r7
ram:0004bd06  be 0x0004bd26
ram:0004bd08  mov 0x0,r13
ram:0004bd0a  br 0x0004bd1e
ram:0004bd0c  LAB_ram_0004bd0c: mov r13,r16
ram:0004bd0e  movhi 0x101,r16,r16
ram:0004bd12  ld.bu -0x70cc[r16],r14
ram:0004bd16  add 0x1,r13
ram:0004bd18  zxb r13
ram:0004bd1a  add r14,r9
ram:0004bd1c  zxh r9
ram:0004bd1e  LAB_ram_0004bd1e: addi -0x1,r7,r10
ram:0004bd22  cmp r10,r13
ram:0004bd24  blt 0x0004bd0c
ram:0004bd26  LAB_ram_0004bd26: mov r9,r10
ram:0004bd28  zxh r10
ram:0004bd2a  jmp [lp]
*/
