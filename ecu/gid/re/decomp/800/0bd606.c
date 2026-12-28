// FUN_ram_000bd606 @ ram:000bd606  (28 bytes)

int FUN_ram_000bd606(byte *param_1,byte *param_2)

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
ram:000bd606  mov r7,r8
ram:000bd608  mov r6,r7
ram:000bd60a  LAB_ram_000bd60a: ld.bu 0x0[r7],r10
ram:000bd60e  ld.bu 0x0[r8],r6
ram:000bd612  add 0x1,r7
ram:000bd614  add 0x1,r8
ram:000bd616  subr r10,r6
ram:000bd618  bne 0x000bd61e
ram:000bd61a  cmp r0,r10
ram:000bd61c  bne 0x000bd60a
ram:000bd61e  LAB_ram_000bd61e: mov r6,r10
ram:000bd620  jmp [lp]
*/
