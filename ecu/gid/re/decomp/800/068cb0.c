// FUN_ram_00068cb0 @ ram:00068cb0  (58 bytes)

void FUN_ram_00068cb0(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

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
      FUN_ram_000b798c(iVar1,iVar2,iVar4);
      return;
    }
    if (iVar2 == iVar4) {
      FUN_ram_000b78ce(iVar1,iVar2,iVar3);
      return;
    }
  }
  FUN_ram_000b5b2c(iVar1,iVar2,iVar3,iVar4);
  return;
}


/* ---- disassembly ----
ram:00068cb0  sxh r8
ram:00068cb2  ld.h 0x0[sp],r10
ram:00068cb6  sxh r7
ram:00068cb8  sxh r9
ram:00068cba  cmp r7,r9
ram:00068cbc  blt 0x00068cde
ram:00068cbe  cmp r8,r10
ram:00068cc0  blt 0x00068cde
ram:00068cc2  cmp r9,r7
ram:00068cc4  bne 0x00068cd0
ram:00068cc6  mov r7,r6
ram:00068cc8  mov r8,r7
ram:00068cca  mov r10,r8
ram:00068ccc  jr 0x000b798c
ram:00068cd0  LAB_ram_00068cd0: cmp r10,r8
ram:00068cd2  bne 0x00068cde
ram:00068cd4  mov r7,r6
ram:00068cd6  mov r8,r7
ram:00068cd8  mov r9,r8
ram:00068cda  jr 0x000b78ce
ram:00068cde  LAB_ram_00068cde: mov r7,r6
ram:00068ce0  mov r8,r7
ram:00068ce2  mov r9,r8
ram:00068ce4  mov r10,r9
ram:00068ce6  jr 0x000b5b2c
*/
