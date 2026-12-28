// FUN_ram_0003d814 @ ram:0003d814  (534 bytes)

void FUN_ram_0003d814(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cStack_16;
  char cStack_15;
  byte bStack_14;
  char cStack_13;
  char cStack_12;
  byte bStack_11;
  
  bVar1 = false;
  iVar5 = 0;
  FUN_ram_0003e910(&cStack_16,param_1);
  FUN_ram_0003e910(&cStack_13,param_1 + 0x198);
  if (((cStack_15 != *(char *)(param_1 + 0x331)) || (cStack_16 != *(char *)(param_1 + 0x333))) ||
     (bStack_14 != *(byte *)(param_1 + 0x332))) {
    iVar2 = FUN_ram_00039cee();
    if (iVar2 != 0) {
      if (*(char *)(param_1 + 0x333) == -0x42) {
        FUN_ram_0003a638(0xfa,0,0);
      }
      if (*(char *)(param_1 + 0x334) == '\0') {
        FUN_ram_000a44e0((bStack_14 & 8) != 0);
      }
    }
    if (cStack_15 != *(char *)(param_1 + 0x331)) {
      FUN_ram_00038f84(param_1 + 0x338,0xa28,0);
    }
    *(char *)(param_1 + 0x331) = cStack_15;
    *(byte *)(param_1 + 0x332) = bStack_14;
    *(char *)(param_1 + 0x333) = cStack_16;
    bVar1 = true;
  }
  if (((*(byte *)(param_1 + 0x332) & 1) == 0) || (cStack_12 == '\0')) {
    if ((cStack_12 != *(char *)(param_1 + 0x334)) ||
       ((cStack_13 != *(char *)(param_1 + 0x336) || (bStack_11 != *(byte *)(param_1 + 0x335))))) {
      iVar5 = FUN_ram_00039cee();
      if (iVar5 != 0) {
        if (cStack_12 == '\0') {
          FUN_ram_000a44e0((*(byte *)(param_1 + 0x332) & 8) != 0);
        }
        else {
          FUN_ram_000a44e0((bStack_11 & 8) != 0);
        }
      }
      if ((cStack_12 != *(char *)(param_1 + 0x334)) && ((*(byte *)(param_1 + 0x332) & 1) == 0)) {
        FUN_ram_00038f84(param_1 + 0x34c,0xa28,0);
      }
      *(char *)(param_1 + 0x334) = cStack_12;
      *(byte *)(param_1 + 0x335) = bStack_11;
      *(char *)(param_1 + 0x336) = cStack_13;
      iVar5 = 1;
    }
  }
  else if (*(char *)(param_1 + 0x334) != '\x7f') {
    *(undefined1 *)(param_1 + 0x334) = 0x7f;
    *(undefined1 *)(param_1 + 0x335) = 0;
    *(undefined1 *)(param_1 + 0x336) = 0xff;
    FUN_ram_00038fe2(param_1 + 0x34c);
    iVar5 = 1;
  }
  if ((bVar1) || (iVar5 != 0)) {
    FUN_ram_0003d70c(param_1);
  }
  if (((bVar1) || (iVar5 != 0)) ||
     (uVar4 = (uint)DAT_ram_01000250, uVar3 = FUN_ram_0003dc9c(param_1), uVar4 != uVar3)) {
    FUN_ram_0003dccc(param_1 + 0x360,iVar5);
  }
  DAT_ram_01000250 = FUN_ram_0003dc9c(param_1);
  return;
}


/* ---- disassembly ----
ram:0003d814  addi -0x18,sp,sp
ram:0003d818  st.w lp,0x14[sp]
ram:0003d81c  st.w r27,0x10[sp]
ram:0003d820  st.w r28,0xc[sp]
ram:0003d824  st.w r29,0x8[sp]
ram:0003d828  mov r6,r29
ram:0003d82a  mov 0x0,r27
ram:0003d82c  mov 0x0,r28
ram:0003d82e  mov r29,r7
ram:0003d830  movea 0x2,sp,r6
ram:0003d834  jarl 0x0003e910,lp
ram:0003d838  movea 0x198,r29,r7
ram:0003d83c  movea 0x5,sp,r6
ram:0003d840  jarl 0x0003e910,lp
ram:0003d844  ld.bu 0x3[sp],r17
ram:0003d848  ld.bu 0x331[r29],r16
ram:0003d84c  cmp r16,r17
ram:0003d84e  bne 0x0003d868
ram:0003d850  ld.bu 0x2[sp],r15
ram:0003d854  ld.bu 0x333[r29],r14
ram:0003d858  cmp r14,r15
ram:0003d85a  bne 0x0003d868
ram:0003d85c  ld.bu 0x4[sp],r13
ram:0003d860  ld.bu 0x332[r29],r12
ram:0003d864  cmp r12,r13
ram:0003d866  be 0x0003d8dc
ram:0003d868  LAB_ram_0003d868: jarl 0x00039cee,lp
ram:0003d86c  cmp r0,r10
ram:0003d86e  be 0x0003d8a8
ram:0003d870  ld.bu 0x333[r29],r11
ram:0003d874  addi -0xbe,r11,r0
ram:0003d878  bne 0x0003d886
ram:0003d87a  movea 0xfa,r0,r6
ram:0003d87e  mov 0x0,r7
ram:0003d880  mov 0x0,r8
ram:0003d882  jarl 0x0003a638,lp
ram:0003d886  LAB_ram_0003d886: ld.bu 0x334[r29],r10
ram:0003d88a  cmp r0,r10
ram:0003d88c  bne 0x0003d8a8
ram:0003d88e  ld.bu 0x4[sp],r16
ram:0003d892  andi 0x8,r16,r17
ram:0003d896  cmp r0,r17
ram:0003d898  be 0x0003d89e
ram:0003d89a  mov 0x1,r10
ram:0003d89c  br 0x0003d8a0
ram:0003d89e  LAB_ram_0003d89e: mov 0x0,r10
ram:0003d8a0  LAB_ram_0003d8a0: mov r10,r15
ram:0003d8a2  mov r15,r6
ram:0003d8a4  jarl 0x000a44e0,lp
ram:0003d8a8  LAB_ram_0003d8a8: ld.bu 0x3[sp],r14
ram:0003d8ac  ld.bu 0x331[r29],r13
ram:0003d8b0  cmp r13,r14
ram:0003d8b2  be 0x0003d8c2
ram:0003d8b4  movea 0x338,r29,r6
ram:0003d8b8  movea 0xa28,r0,r7
ram:0003d8bc  mov 0x0,r8
ram:0003d8be  jarl 0x00038f84,lp
ram:0003d8c2  LAB_ram_0003d8c2: ld.bu 0x3[sp],r12
ram:0003d8c6  st.b r12,0x331[r29]
ram:0003d8ca  ld.bu 0x4[sp],r11
ram:0003d8ce  st.b r11,0x332[r29]
ram:0003d8d2  ld.bu 0x2[sp],r10
ram:0003d8d6  st.b r10,0x333[r29]
ram:0003d8da  mov 0x1,r27
ram:0003d8dc  LAB_ram_0003d8dc: ld.bu 0x332[r29],r16
ram:0003d8e0  andi 0x1,r16,r17
ram:0003d8e4  cmp r0,r17
ram:0003d8e6  be 0x0003d91a
ram:0003d8e8  ld.bu 0x6[sp],r15
ram:0003d8ec  cmp r0,r15
ram:0003d8ee  be 0x0003d91a
ram:0003d8f0  ld.bu 0x334[r29],r14
ram:0003d8f4  addi -0x7f,r14,r0
ram:0003d8f8  be 0x0003d9ca
ram:0003d8fa  movea 0x7f,r0,r13
ram:0003d8fe  st.b r13,0x334[r29]
ram:0003d902  st.b r0,0x335[r29]
ram:0003d906  movea 0xff,r0,r12
ram:0003d90a  st.b r12,0x336[r29]
ram:0003d90e  movea 0x34c,r29,r6
ram:0003d912  jarl 0x00038fe2,lp
ram:0003d916  mov 0x1,r28
ram:0003d918  br 0x0003d9ca
ram:0003d91a  LAB_ram_0003d91a: ld.bu 0x6[sp],r11
ram:0003d91e  ld.bu 0x334[r29],r10
ram:0003d922  cmp r10,r11
ram:0003d924  bne 0x0003d93e
ram:0003d926  ld.bu 0x5[sp],r17
ram:0003d92a  ld.bu 0x336[r29],r16
ram:0003d92e  cmp r16,r17
ram:0003d930  bne 0x0003d93e
ram:0003d932  ld.bu 0x7[sp],r15
ram:0003d936  ld.bu 0x335[r29],r14
ram:0003d93a  cmp r14,r15
ram:0003d93c  be 0x0003d9ca
ram:0003d93e  LAB_ram_0003d93e: jarl 0x00039cee,lp
ram:0003d942  cmp r0,r10
ram:0003d944  be 0x0003d98a
ram:0003d946  ld.bu 0x6[sp],r13
ram:0003d94a  cmp r0,r13
ram:0003d94c  be 0x0003d968
ram:0003d94e  ld.bu 0x7[sp],r11
ram:0003d952  andi 0x8,r11,r12
ram:0003d956  cmp r0,r12
ram:0003d958  be 0x0003d95e
ram:0003d95a  mov 0x1,r10
ram:0003d95c  br 0x0003d960
ram:0003d95e  LAB_ram_0003d95e: mov 0x0,r10
ram:0003d960  LAB_ram_0003d960: mov r10,r6
ram:0003d962  jarl 0x000a44e0,lp
ram:0003d966  br 0x0003d98a
ram:0003d968  LAB_ram_0003d968: ld.bu 0x6[sp],r17
ram:0003d96c  cmp r0,r17
ram:0003d96e  bne 0x0003d98a
ram:0003d970  ld.bu 0x332[r29],r15
ram:0003d974  andi 0x8,r15,r16
ram:0003d978  cmp r0,r16
ram:0003d97a  be 0x0003d980
ram:0003d97c  mov 0x1,r10
ram:0003d97e  br 0x0003d982
ram:0003d980  LAB_ram_0003d980: mov 0x0,r10
ram:0003d982  LAB_ram_0003d982: mov r10,r14
ram:0003d984  mov r14,r6
ram:0003d986  jarl 0x000a44e0,lp
ram:0003d98a  LAB_ram_0003d98a: ld.bu 0x6[sp],r13
ram:0003d98e  ld.bu 0x334[r29],r12
ram:0003d992  cmp r12,r13
ram:0003d994  be 0x0003d9b0
ram:0003d996  ld.bu 0x332[r29],r10
ram:0003d99a  andi 0x1,r10,r11
ram:0003d99e  cmp r0,r11
ram:0003d9a0  bne 0x0003d9b0
ram:0003d9a2  movea 0x34c,r29,r6
ram:0003d9a6  movea 0xa28,r0,r7
ram:0003d9aa  mov 0x0,r8
ram:0003d9ac  jarl 0x00038f84,lp
ram:0003d9b0  LAB_ram_0003d9b0: ld.bu 0x6[sp],r17
ram:0003d9b4  st.b r17,0x334[r29]
ram:0003d9b8  ld.bu 0x7[sp],r16
ram:0003d9bc  st.b r16,0x335[r29]
ram:0003d9c0  ld.bu 0x5[sp],r15
ram:0003d9c4  st.b r15,0x336[r29]
ram:0003d9c8  mov 0x1,r28
ram:0003d9ca  LAB_ram_0003d9ca: mov r27,r14
ram:0003d9cc  cmp r0,r14
ram:0003d9ce  bne 0x0003d9d6
ram:0003d9d0  mov r28,r13
ram:0003d9d2  cmp r0,r13
ram:0003d9d4  be 0x0003d9dc
ram:0003d9d6  LAB_ram_0003d9d6: mov r29,r6
ram:0003d9d8  jarl 0x0003d70c,lp
ram:0003d9dc  LAB_ram_0003d9dc: mov r27,r12
ram:0003d9de  cmp r0,r12
ram:0003d9e0  bne 0x0003d9fa
ram:0003d9e2  mov r28,r11
ram:0003d9e4  cmp r0,r11
ram:0003d9e6  bne 0x0003d9fa
ram:0003d9e8  movhi 0x100,r0,r27
ram:0003d9ec  ld.bu 0x250[r27],r27
ram:0003d9f0  mov r29,r6
ram:0003d9f2  jarl 0x0003dc9c,lp
ram:0003d9f6  cmp r10,r27
ram:0003d9f8  be 0x0003da06
ram:0003d9fa  LAB_ram_0003d9fa: movea 0x360,r29,r6
ram:0003d9fe  mov r28,r10
ram:0003da00  mov r10,r7
ram:0003da02  jarl 0x0003dccc,lp
ram:0003da06  LAB_ram_0003da06: mov r29,r6
ram:0003da08  jarl 0x0003dc9c,lp
ram:0003da0c  movhi 0x100,r0,r1
ram:0003da10  st.b r10,0x250[r1]
ram:0003da14  ld.w 0x14[sp],lp
ram:0003da18  ld.w 0x8[sp],r29
ram:0003da1c  ld.w 0xc[sp],r28
ram:0003da20  ld.w 0x10[sp],r27
ram:0003da24  addi 0x18,sp,sp
ram:0003da28  jmp [lp]
*/
