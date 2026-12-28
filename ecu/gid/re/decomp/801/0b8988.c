// thunk_FUN_ram_000b890e @ ram:000b8988  (4 bytes)

undefined1 * thunk_FUN_ram_000b890e(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  if (((param_1 == (int *)0x0) || (iVar4 = param_1[2], iVar4 == 0)) ||
     (iVar2 = *param_1, 0x100 < iVar2)) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      uVar1 = FUN_ram_000b82e6(*(undefined4 *)(iVar5 * 4 + iVar4));
      (&DAT_ram_01045f90)[iVar5] = uVar1;
    }
    puVar3 = &DAT_ram_01045f90;
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000b8988  jr 0x000b890e
*/
