// thunk_FUN_ram_00068906 @ ram:00061b6a  (4 bytes)

int thunk_FUN_ram_00068906(int param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sStack_14;
  short sStack_12;
  short sStack_10;
  short sStack_e;
  
  iVar5 = 0;
  if (*(char *)(param_1 + 0x28) != '\0') {
    *(undefined2 *)(param_1 + 0x20) = *(undefined2 *)(param_1 + 0x18);
    iVar5 = param_1 + 0x18;
    *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_1 + 0x1c);
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(param_1 + 0x1a);
    *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_1 + 0x1e);
  }
  if (param_2 == (short *)0x0) {
    sStack_14 = *(short *)(param_1 + 0x10);
    sStack_12 = *(short *)(param_1 + 0x12);
    sStack_10 = *(short *)(param_1 + 0x14) + sStack_14 + -1;
    sStack_e = *(short *)(param_1 + 0x16) + sStack_12 + -1;
    FUN_ram_00068318(param_1,&sStack_14);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x10);
    *(short *)(param_1 + 0x18) = *param_2 + sVar1;
    iVar3 = (uint)*(ushort *)(param_1 + 0x14) + (int)sVar1 + -1;
    sVar2 = *(short *)(param_1 + 0x12);
    iVar4 = (int)param_2[2] + (int)sVar1;
    *(ushort *)(param_1 + 0x1c) =
         (short)iVar4 * (ushort)(iVar4 <= iVar3) + (short)iVar3 * (ushort)(iVar4 > iVar3);
    *(short *)(param_1 + 0x1a) = param_2[1] + sVar2;
    iVar3 = (uint)*(ushort *)(param_1 + 0x16) + (int)sVar2 + -1;
    iVar4 = (int)param_2[3] + (int)sVar2;
    *(ushort *)(param_1 + 0x1e) =
         (short)iVar4 * (ushort)(iVar4 <= iVar3) + (short)iVar3 * (ushort)(iVar4 > iVar3);
    FUN_ram_00068318(param_1,param_1 + 0x18);
  }
  *(bool *)(param_1 + 0x28) = param_2 != (short *)0x0;
  return iVar5;
}


/* ---- disassembly ----
ram:00061b6a  jr 0x00068906
*/
