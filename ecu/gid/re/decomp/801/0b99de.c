// thunk_FUN_ram_000b999e @ ram:000b99de  (4 bytes)

void thunk_FUN_ram_000b999e(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_01046252;
  while (iVar2 = (int)sVar1, iVar2 != 0) {
    FUN_ram_000b98f4(iVar2,param_1);
    iVar2 = FUN_ram_000bb8f4(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return;
}


/* ---- disassembly ----
ram:000b99de  jr 0x000b999e
*/
