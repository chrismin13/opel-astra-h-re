// strncmp @ ram:000b803c  (38 bytes)

/* C library */

int strncmp(byte *param_1,byte *param_2,int param_3)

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
ram:000b803c  mov r7,r9
ram:000b803e  mov r6,r7
ram:000b8040  mov 0x0,r6
ram:000b8042  cmp r0,r8
ram:000b8044  be 0x000b805e
ram:000b8046  LAB_ram_000b8046: ld.bu 0x0[r7],r10
ram:000b804a  ld.bu 0x0[r9],r6
ram:000b804e  add 0x1,r7
ram:000b8050  add 0x1,r9
ram:000b8052  subr r10,r6
ram:000b8054  bne 0x000b805e
ram:000b8056  cmp r0,r10
ram:000b8058  be 0x000b805e
ram:000b805a  add -0x1,r8
ram:000b805c  bne 0x000b8046
ram:000b805e  LAB_ram_000b805e: mov r6,r10
ram:000b8060  jmp [lp]
*/
