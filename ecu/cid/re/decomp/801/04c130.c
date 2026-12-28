// CCtrlPanel_CurrentItem @ ram:0004c130  (26 bytes)

undefined4 CCtrlPanel_CurrentItem(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x17e);
  if ((-1 < (short)uVar1) && ((short)uVar1 < (short)(ushort)*(byte *)(param_1 + 0x17d))) {
    uVar2 = CCtrlPanel_Item(param_1,uVar1 & 0xff);
    return uVar2;
  }
  return 0;
}


/* ---- disassembly ----
ram:0004c130  ld.h 0x17e[r6],r7
ram:0004c134  cmp r0,r7
ram:0004c136  blt 0x0004c146
ram:0004c138  ld.bu 0x17d[r6],r15
ram:0004c13c  cmp r15,r7
ram:0004c13e  bge 0x0004c146
ram:0004c140  zxb r7
ram:0004c142  jr 0x0004c11a
ram:0004c146  LAB_ram_0004c146: mov 0x0,r10
ram:0004c148  jmp [lp]
*/
