// CCtrlPanel_CurrentItem @ ram:0004c026  (26 bytes)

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
ram:0004c026  ld.h 0x17e[r6],r7
ram:0004c02a  cmp r0,r7
ram:0004c02c  blt 0x0004c03c
ram:0004c02e  ld.bu 0x17d[r6],r15
ram:0004c032  cmp r15,r7
ram:0004c034  bge 0x0004c03c
ram:0004c036  zxb r7
ram:0004c038  jr 0x0004c010
ram:0004c03c  LAB_ram_0004c03c: mov 0x0,r10
ram:0004c03e  jmp [lp]
*/
