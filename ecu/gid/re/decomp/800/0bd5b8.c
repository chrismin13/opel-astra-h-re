// FUN_ram_000bd5b8 @ ram:000bd5b8  (38 bytes)

int FUN_ram_000bd5b8(byte *param_1,byte *param_2,int param_3)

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
ram:000bd5b8  mov r7,r9
ram:000bd5ba  mov r6,r7
ram:000bd5bc  mov 0x0,r6
ram:000bd5be  cmp r0,r8
ram:000bd5c0  be 0x000bd5da
ram:000bd5c2  LAB_ram_000bd5c2: ld.bu 0x0[r7],r10
ram:000bd5c6  ld.bu 0x0[r9],r6
ram:000bd5ca  add 0x1,r7
ram:000bd5cc  add 0x1,r9
ram:000bd5ce  subr r10,r6
ram:000bd5d0  bne 0x000bd5da
ram:000bd5d2  cmp r0,r10
ram:000bd5d4  be 0x000bd5da
ram:000bd5d6  add -0x1,r8
ram:000bd5d8  bne 0x000bd5c2
ram:000bd5da  LAB_ram_000bd5da: mov r6,r10
ram:000bd5dc  jmp [lp]
*/
