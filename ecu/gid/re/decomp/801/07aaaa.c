// FUN_ram_0007aaaa @ ram:0007aaaa  (568 bytes)

void FUN_ram_0007aaaa(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined4 local_50;
  undefined1 auStack_4c [18];
  undefined1 auStack_3a [14];
  undefined1 auStack_2c [16];
  undefined2 local_1c [10];
  
  if (((uint)param_1[0x45] <= DAT_ram_01045708) || (*(char *)((int)param_1 + 0x11a) != '\0')) {
    puVar5 = &DAT_ram_000d5f60;
    puVar4 = local_1c;
    do {
      *puVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar5 != (undefined2 *)&UNK_ram_000d5f72);
    local_50 = 0;
    if (param_1[0x44] == 0) {
      FUN_ram_0002ea78(0xf,1);
      log_printf("CBCFunctionItem::Execute, m_pBCFunction is NULL\n");
      uVar2 = 2;
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1[0x44] + 100) + 0x24))
                        ((int)*(short *)(*(int *)(param_1[0x44] + 100) + 0x20) + param_1[0x44],
                         &local_50);
    }
    if (uVar2 == 0) {
      if (*(char *)((int)param_1 + 0x11b) == '\0') {
        uVar3 = FUN_ram_0008c274(param_1,auStack_2c,local_50);
        FUN_ram_0008bf60(param_1,auStack_2c,uVar3);
      }
      else {
        FUN_ram_000acbce(auStack_4c,local_1c,0x12);
        cVar1 = FUN_ram_0008c274(param_1,auStack_3a,local_50);
        FUN_ram_0008bf60(param_1,auStack_4c,cVar1 + '\t');
      }
    }
    else if (uVar2 == 1) {
      if ((*(char *)((int)param_1 + 0x11b) == '\0') || (*(char *)((int)param_1 + 0x11d) == '\0')) {
        if (*(char *)((int)param_1 + 0x11b) == '\0') {
          if (*(char *)((int)param_1 + 0x11d) == '\0') {
            (**(code **)(*param_1 + 0x44))
                      ((int)*(short *)(*param_1 + 0x40) + (int)param_1,&DAT_ram_000d5ee8);
          }
          else {
            (**(code **)(*param_1 + 0x44))((int)*(short *)(*param_1 + 0x40) + (int)param_1,L"--.-");
          }
        }
        else {
          FUN_ram_0008bf60(param_1,local_1c,9);
          FUN_ram_0008c388(param_1,&DAT_ram_000d5ee8);
        }
      }
      else {
        FUN_ram_0008bf60(param_1,local_1c,9);
        FUN_ram_0008c388(param_1,L"--.-");
      }
    }
    else if (uVar2 < 3) {
      if (*(char *)((int)param_1 + 0x11b) == '\0') {
        (**(code **)(*param_1 + 0x44))
                  ((int)*(short *)(*param_1 + 0x40) + (int)param_1,&DAT_ram_000d5ef0);
      }
      else {
        FUN_ram_0008bf60(param_1,local_1c,9);
        FUN_ram_0008c388(param_1,&DAT_ram_000d5ef0);
      }
    }
    else if (uVar2 == 3) {
      FUN_ram_0008bf60(param_1,0,0);
    }
    param_1[0x45] = param_1[0x45] + ((uint)*(ushort *)(param_1 + 0x46) * 1000 + 999) / 1000;
  }
  return;
}


/* ---- disassembly ----
ram:0007aaaa  addi -0x50,sp,sp
ram:0007aaae  st.w lp,0x4c[sp]
ram:0007aab2  st.w r29,0x48[sp]
ram:0007aab6  mov r6,r29
ram:0007aab8  movhi 0x104,r0,r10
ram:0007aabc  ld.w 0x5708[r10],r10
ram:0007aac0  ld.w 0x114[r29],r17
ram:0007aac4  cmp r10,r17
ram:0007aac6  bnh 0x0007aad4
ram:0007aac8  ld.bu 0x11a[r29],r16
ram:0007aacc  cmp r0,r16
ram:0007aace  bne 0x0007aad4
ram:0007aad0  jr 0x0007acd4
ram:0007aad4  LAB_ram_0007aad4: mov 0xd5f60,r13
ram:0007aada  movea 0x34,sp,r12
ram:0007aade  addi 0x12,r13,r11
ram:0007aae2  LAB_ram_0007aae2: ld.h 0x0[r13],r10
ram:0007aae6  st.h r10,0x0[r12]
ram:0007aaea  add 0x2,r13
ram:0007aaec  add 0x2,r12
ram:0007aaee  cmp r13,r11
ram:0007aaf0  bne 0x0007aae2
ram:0007aaf2  mov 0x4,r10
ram:0007aaf4  st.w r0,0x0[sp]
ram:0007aaf8  mov 0x0,r10
ram:0007aafa  ld.w 0x110[r29],r17
ram:0007aafe  cmp r0,r17
ram:0007ab00  be 0x0007ab2e
ram:0007ab02  ld.w 0x110[r29],r16
ram:0007ab06  ld.w 0x64[r16],r10
ram:0007ab0a  addi 0x20,r10,r10
ram:0007ab0e  ld.h 0x0[r10],r14
ram:0007ab12  ld.w 0x110[r29],r13
ram:0007ab16  mov r14,r15
ram:0007ab18  add r13,r15
ram:0007ab1a  mov r15,r6
ram:0007ab1c  movea 0x0,sp,r7
ram:0007ab20  ld.w 0x4[r10],r12
ram:0007ab24  mov 0x7ab2c,lp
ram:0007ab2a  jmp [r12]
ram:0007ab2c  br 0x0007ab42
ram:0007ab2e  LAB_ram_0007ab2e: mov 0xf,r6
ram:0007ab30  mov 0x1,r7
ram:0007ab32  jarl 0x0002ea78,lp
ram:0007ab36  mov 0xd5f74,r6
ram:0007ab3c  jarl 0x0002eac0,lp
ram:0007ab40  mov 0x2,r10
ram:0007ab42  LAB_ram_0007ab42: cmp 0x1,r10
ram:0007ab44  bc 0x0007ab5a
ram:0007ab46  be 0x0007abba
ram:0007ab48  cmp 0x3,r10
ram:0007ab4a  bnc 0x0007ab50
ram:0007ab4c  jr 0x0007ac5a
ram:0007ab50  LAB_ram_0007ab50: bne 0x0007ab56
ram:0007ab52  jr 0x0007aca2
ram:0007ab56  LAB_ram_0007ab56: jr 0x0007acac
ram:0007ab5a  LAB_ram_0007ab5a: ld.bu 0x11b[r29],r11
ram:0007ab5e  cmp r0,r11
ram:0007ab60  be 0x0007ab9c
ram:0007ab62  movea 0x4,sp,r6
ram:0007ab66  movea 0x34,sp,r7
ram:0007ab6a  movea 0x12,r0,r8
ram:0007ab6e  jarl 0x000acbce,lp
ram:0007ab72  movea 0x4,sp,r10
ram:0007ab76  addi 0x12,r10,r10
ram:0007ab7a  mov r29,r6
ram:0007ab7c  mov r10,r7
ram:0007ab7e  ld.w 0x0[sp],r8
ram:0007ab82  jarl 0x0008c274,lp
ram:0007ab86  add 0x9,r10
ram:0007ab88  zxb r10
ram:0007ab8a  mov r29,r6
ram:0007ab8c  mov r10,r17
ram:0007ab8e  mov r17,r8
ram:0007ab90  movea 0x4,sp,r7
ram:0007ab94  jarl 0x0008bf60,lp
ram:0007ab98  jr 0x0007acac
ram:0007ab9c  LAB_ram_0007ab9c: mov r29,r6
ram:0007ab9e  ld.w 0x0[sp],r8
ram:0007aba2  movea 0x24,sp,r7
ram:0007aba6  jarl 0x0008c274,lp
ram:0007abaa  mov r29,r6
ram:0007abac  mov r10,r16
ram:0007abae  mov r16,r8
ram:0007abb0  movea 0x24,sp,r7
ram:0007abb4  jarl 0x0008bf60,lp
ram:0007abb8  br 0x0007acac
ram:0007abba  LAB_ram_0007abba: ld.bu 0x11b[r29],r15
ram:0007abbe  cmp r0,r15
ram:0007abc0  be 0x0007abe4
ram:0007abc2  ld.bu 0x11d[r29],r14
ram:0007abc6  cmp r0,r14
ram:0007abc8  be 0x0007abe4
ram:0007abca  mov r29,r6
ram:0007abcc  movea 0x34,sp,r7
ram:0007abd0  mov 0x9,r8
ram:0007abd2  jarl 0x0008bf60,lp
ram:0007abd6  mov r29,r6
ram:0007abd8  mov 0xd5f0c,r7
ram:0007abde  jarl 0x0008c388,lp
ram:0007abe2  br 0x0007acac
ram:0007abe4  LAB_ram_0007abe4: ld.bu 0x11b[r29],r13
ram:0007abe8  cmp r0,r13
ram:0007abea  be 0x0007ac06
ram:0007abec  mov r29,r6
ram:0007abee  movea 0x34,sp,r7
ram:0007abf2  mov 0x9,r8
ram:0007abf4  jarl 0x0008bf60,lp
ram:0007abf8  mov r29,r6
ram:0007abfa  mov 0xd5ee8,r7
ram:0007ac00  jarl 0x0008c388,lp
ram:0007ac04  br 0x0007acac
ram:0007ac06  LAB_ram_0007ac06: ld.bu 0x11d[r29],r12
ram:0007ac0a  cmp r0,r12
ram:0007ac0c  be 0x0007ac34
ram:0007ac0e  ld.w 0x0[r29],r12
ram:0007ac12  addi 0x40,r12,r12
ram:0007ac16  ld.h 0x0[r12],r10
ram:0007ac1a  mov r10,r11
ram:0007ac1c  add r29,r11
ram:0007ac1e  mov r11,r6
ram:0007ac20  mov 0xd5f0c,r7
ram:0007ac26  ld.w 0x4[r12],r17
ram:0007ac2a  mov 0x7ac32,lp
ram:0007ac30  jmp [r17]
ram:0007ac32  br 0x0007acac
ram:0007ac34  LAB_ram_0007ac34: ld.w 0x0[r29],r10
ram:0007ac38  addi 0x40,r10,r10
ram:0007ac3c  ld.h 0x0[r10],r15
ram:0007ac40  mov r15,r16
ram:0007ac42  add r29,r16
ram:0007ac44  mov r16,r6
ram:0007ac46  mov 0xd5ee8,r7
ram:0007ac4c  ld.w 0x4[r10],r14
ram:0007ac50  mov 0x7ac58,lp
ram:0007ac56  jmp [r14]
ram:0007ac58  br 0x0007acac
ram:0007ac5a  LAB_ram_0007ac5a: ld.bu 0x11b[r29],r13
ram:0007ac5e  cmp r0,r13
ram:0007ac60  be 0x0007ac7c
ram:0007ac62  mov r29,r6
ram:0007ac64  movea 0x34,sp,r7
ram:0007ac68  mov 0x9,r8
ram:0007ac6a  jarl 0x0008bf60,lp
ram:0007ac6e  mov r29,r6
ram:0007ac70  mov 0xd5ef0,r7
ram:0007ac76  jarl 0x0008c388,lp
ram:0007ac7a  br 0x0007acac
ram:0007ac7c  LAB_ram_0007ac7c: ld.w 0x0[r29],r10
ram:0007ac80  addi 0x40,r10,r10
ram:0007ac84  ld.h 0x0[r10],r11
ram:0007ac88  mov r11,r12
ram:0007ac8a  add r29,r12
ram:0007ac8c  mov r12,r6
ram:0007ac8e  mov 0xd5ef0,r7
ram:0007ac94  ld.w 0x4[r10],r10
ram:0007ac98  mov 0x7aca0,lp
ram:0007ac9e  jmp [r10]
ram:0007aca0  br 0x0007acac
ram:0007aca2  LAB_ram_0007aca2: mov r29,r6
ram:0007aca4  mov 0x0,r7
ram:0007aca6  mov 0x0,r8
ram:0007aca8  jarl 0x0008bf60,lp
ram:0007acac  LAB_ram_0007acac: movea 0x3e8,r0,r15
ram:0007acb0  mov r15,r16
ram:0007acb2  ld.hu 0x118[r29],r14
ram:0007acb6  mul r14,r16,r0
ram:0007acba  mov r16,r17
ram:0007acbc  addi 0x3e7,r17,r13
ram:0007acc0  movea 0x3e8,r0,r11
ram:0007acc4  mov r13,r10
ram:0007acc6  divh r11,r10
ram:0007acc8  mov r10,r12
ram:0007acca  ld.w 0x114[r29],r17
ram:0007acce  add r12,r17
ram:0007acd0  st.w r17,0x114[r29]
ram:0007acd4  LAB_ram_0007acd4: ld.w 0x4c[sp],lp
ram:0007acd8  ld.w 0x48[sp],r29
ram:0007acdc  addi 0x50,sp,sp
ram:0007ace0  jmp [lp]
*/
