// FUN_ram_0004e59a @ ram:0004e59a  (26 bytes)

undefined4 FUN_ram_0004e59a(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x17e);
  if ((-1 < (short)uVar1) && ((short)uVar1 < (short)(ushort)*(byte *)(param_1 + 0x17d))) {
    uVar2 = FUN_ram_0004e584(param_1,uVar1 & 0xff);
    return uVar2;
  }
  return 0;
}


/* ---- disassembly ----
ram:0004e59a  ld.h 0x17e[r6],r7
ram:0004e59e  cmp r0,r7
ram:0004e5a0  blt 0x0004e5b0
ram:0004e5a2  ld.bu 0x17d[r6],r15
ram:0004e5a6  cmp r15,r7
ram:0004e5a8  bge 0x0004e5b0
ram:0004e5aa  zxb r7
ram:0004e5ac  jr 0x0004e584
ram:0004e5b0  LAB_ram_0004e5b0: mov 0x0,r10
ram:0004e5b2  jmp [lp]
*/
