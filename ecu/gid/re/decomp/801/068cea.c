// FUN_ram_00068cea @ ram:00068cea  (58 bytes)

void FUN_ram_00068cea(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (int)param_3;
  iVar4 = (int)param_5;
  iVar1 = (int)param_2;
  iVar3 = (int)param_4;
  if ((iVar1 <= iVar3) && (iVar2 <= iVar4)) {
    if (iVar1 == iVar3) {
      FUN_ram_000b884c(iVar1,iVar2,iVar4);
      return;
    }
    if (iVar2 == iVar4) {
      FUN_ram_000b878e(iVar1,iVar2,iVar3);
      return;
    }
  }
  FUN_ram_000b69ec(iVar1,iVar2,iVar3,iVar4);
  return;
}


/* ---- disassembly ----
ram:00068cea  sxh r8
ram:00068cec  ld.h 0x0[sp],r10
ram:00068cf0  sxh r7
ram:00068cf2  sxh r9
ram:00068cf4  cmp r7,r9
ram:00068cf6  blt 0x00068d18
ram:00068cf8  cmp r8,r10
ram:00068cfa  blt 0x00068d18
ram:00068cfc  cmp r9,r7
ram:00068cfe  bne 0x00068d0a
ram:00068d00  mov r7,r6
ram:00068d02  mov r8,r7
ram:00068d04  mov r10,r8
ram:00068d06  jr 0x000b884c
ram:00068d0a  LAB_ram_00068d0a: cmp r10,r8
ram:00068d0c  bne 0x00068d18
ram:00068d0e  mov r7,r6
ram:00068d10  mov r8,r7
ram:00068d12  mov r9,r8
ram:00068d14  jr 0x000b878e
ram:00068d18  LAB_ram_00068d18: mov r7,r6
ram:00068d1a  mov r8,r7
ram:00068d1c  mov r9,r8
ram:00068d1e  mov r10,r9
ram:00068d20  jr 0x000b69ec
*/
