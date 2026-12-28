// FUN_ram_000be478 @ ram:000be478  (38 bytes)

int FUN_ram_000be478(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  iVar2 = 0;
  if (param_3 != 0) {
    do {
      uVar3 = (uint)*param_1;
      bVar1 = *param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      iVar2 = uVar3 - bVar1;
      if (uVar3 != bVar1) {
        return iVar2;
      }
      if (uVar3 == 0) {
        return iVar2;
      }
      bVar4 = param_3 != 1;
      param_3 = param_3 + -1;
    } while (bVar4);
  }
  return iVar2;
}


/* ---- disassembly ----
ram:000be478  mov r7,r9
ram:000be47a  mov r6,r7
ram:000be47c  mov 0x0,r6
ram:000be47e  cmp r0,r8
ram:000be480  be 0x000be49a
ram:000be482  LAB_ram_000be482: ld.bu 0x0[r7],r10
ram:000be486  ld.bu 0x0[r9],r6
ram:000be48a  add 0x1,r7
ram:000be48c  add 0x1,r9
ram:000be48e  subr r10,r6
ram:000be490  bne 0x000be49a
ram:000be492  cmp r0,r10
ram:000be494  be 0x000be49a
ram:000be496  add -0x1,r8
ram:000be498  bne 0x000be482
ram:000be49a  LAB_ram_000be49a: mov r6,r10
ram:000be49c  jmp [lp]
*/
