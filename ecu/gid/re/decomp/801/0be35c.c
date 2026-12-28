// FUN_ram_000be35c @ ram:000be35c  (2 bytes)

undefined4
FUN_ram_000be35c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int unaff_CTBP;
  undefined1 auStack_228 [512];
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 8)))();
  FUN_ram_000be38a();
  FUN_ram_000be694();
  cVar1 = *(char *)((int)param_1 + 0xf);
  if (((int)cVar1 & 0x40U) == 0) {
    FUN_ram_000c0d82(9);
  }
  else {
    bVar2 = *(byte *)((int)param_1 + 0xf);
    *(byte *)((int)param_1 + 0xf) = bVar2 & 0xdf;
    if (param_1[1] == 0) {
      param_1[1] = auStack_228;
      *param_1 = auStack_228;
      param_1[2] = 0x200;
      *(byte *)((int)param_1 + 0xf) = bVar2 & 0xdb;
    }
    uVar3 = FUN_ram_000bdd78(param_1,FUN_ram_000be566,param_2,param_3,param_4);
    if ((undefined1 *)param_1[1] == auStack_228) {
      FUN_ram_000be6de(param_1);
      param_1[1] = 0;
      *param_1 = 0;
      param_1[2] = 0;
    }
    if (((int)cVar1 << 0x1c < 0) || ((*(byte *)((int)param_1 + 0xf) & 8) == 0))
    goto LAB_ram_000be424;
  }
  uVar3 = 0xffffffff;
LAB_ram_000be424:
  FUN_ram_000be67c(param_1);
  return uVar3;
}


/* ---- disassembly ----
ram:000be35c  callt 0x4
*/
