// strcmp @ ram:000b8f3a  (28 bytes)

/* C library */

int strcmp(byte *param_1,byte *param_2)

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
ram:000b8f3a  mov r7,r8
ram:000b8f3c  mov r6,r7
ram:000b8f3e  LAB_ram_000b8f3e: ld.bu 0x0[r7],r10
ram:000b8f42  ld.bu 0x0[r8],r6
ram:000b8f46  add 0x1,r7
ram:000b8f48  add 0x1,r8
ram:000b8f4a  subr r10,r6
ram:000b8f4c  bne 0x000b8f52
ram:000b8f4e  cmp r0,r10
ram:000b8f50  bne 0x000b8f3e
ram:000b8f52  LAB_ram_000b8f52: mov r6,r10
ram:000b8f54  jmp [lp]
*/
