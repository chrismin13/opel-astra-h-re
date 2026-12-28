// strcmp @ ram:000b808a  (28 bytes)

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
ram:000b808a  mov r7,r8
ram:000b808c  mov r6,r7
ram:000b808e  LAB_ram_000b808e: ld.bu 0x0[r7],r10
ram:000b8092  ld.bu 0x0[r8],r6
ram:000b8096  add 0x1,r7
ram:000b8098  add 0x1,r8
ram:000b809a  subr r10,r6
ram:000b809c  bne 0x000b80a2
ram:000b809e  cmp r0,r10
ram:000b80a0  bne 0x000b808e
ram:000b80a2  LAB_ram_000b80a2: mov r6,r10
ram:000b80a4  jmp [lp]
*/
