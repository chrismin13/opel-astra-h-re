// FUN_ram_0004e578 @ ram:0004e578  (26 bytes)

undefined4 FUN_ram_0004e578(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x17e);
  if ((-1 < (short)uVar1) && ((short)uVar1 < (short)(ushort)*(byte *)(param_1 + 0x17d))) {
    uVar2 = FUN_ram_0004e562(param_1,uVar1 & 0xff);
    return uVar2;
  }
  return 0;
}


/* ---- disassembly ----
ram:0004e578  ld.h 0x17e[r6],r7
ram:0004e57c  cmp r0,r7
ram:0004e57e  blt 0x0004e58e
ram:0004e580  ld.bu 0x17d[r6],r15
ram:0004e584  cmp r15,r7
ram:0004e586  bge 0x0004e58e
ram:0004e588  zxb r7
ram:0004e58a  jr 0x0004e562
ram:0004e58e  LAB_ram_0004e58e: mov 0x0,r10
ram:0004e590  jmp [lp]
*/
