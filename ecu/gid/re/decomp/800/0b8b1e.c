// thunk_FUN_ram_000b8ade @ ram:000b8b1e  (4 bytes)

void thunk_FUN_ram_000b8ade(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_01045926;
  while (iVar2 = (int)sVar1, iVar2 != 0) {
    FUN_ram_000b8a34(iVar2,param_1);
    iVar2 = FUN_ram_000baa34(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return;
}


/* ---- disassembly ----
ram:000b8b1e  jr 0x000b8ade
*/
