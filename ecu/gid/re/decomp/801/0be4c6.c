// FUN_ram_000be4c6 @ ram:000be4c6  (28 bytes)

int FUN_ram_000be4c6(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  do {
    uVar3 = (uint)*param_1;
    bVar1 = *param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    iVar2 = uVar3 - bVar1;
    if (uVar3 != bVar1) {
      return iVar2;
    }
  } while (uVar3 != 0);
  return iVar2;
}


/* ---- disassembly ----
ram:000be4c6  mov r7,r8
ram:000be4c8  mov r6,r7
ram:000be4ca  LAB_ram_000be4ca: ld.bu 0x0[r7],r10
ram:000be4ce  ld.bu 0x0[r8],r6
ram:000be4d2  add 0x1,r7
ram:000be4d4  add 0x1,r8
ram:000be4d6  subr r10,r6
ram:000be4d8  bne 0x000be4de
ram:000be4da  cmp r0,r10
ram:000be4dc  bne 0x000be4ca
ram:000be4de  LAB_ram_000be4de: mov r6,r10
ram:000be4e0  jmp [lp]
*/
