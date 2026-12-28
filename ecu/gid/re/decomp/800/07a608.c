// FUN_ram_0007a608 @ ram:0007a608  (568 bytes)

void FUN_ram_0007a608(int *param_1)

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
  
  if (((uint)param_1[0x45] <= DAT_ram_01044de0) || (*(char *)((int)param_1 + 0x11a) != '\0')) {
    puVar5 = &DAT_ram_000d4e24;
    puVar4 = local_1c;
    do {
      *puVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar5 != (undefined2 *)&UNK_ram_000d4e36);
    local_50 = 0;
    if (param_1[0x44] == 0) {
      FUN_ram_0002ed1a(0xf,1);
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
        uVar3 = FUN_ram_0008b8ae(param_1,auStack_2c,local_50);
        FUN_ram_0008b59a(param_1,auStack_2c,uVar3);
      }
      else {
        FUN_ram_000abd0e(auStack_4c,local_1c,0x12);
        cVar1 = FUN_ram_0008b8ae(param_1,auStack_3a,local_50);
        FUN_ram_0008b59a(param_1,auStack_4c,cVar1 + '\t');
      }
    }
    else if (uVar2 == 1) {
      if ((*(char *)((int)param_1 + 0x11b) == '\0') || (*(char *)((int)param_1 + 0x11d) == '\0')) {
        if (*(char *)((int)param_1 + 0x11b) == '\0') {
          if (*(char *)((int)param_1 + 0x11d) == '\0') {
            (**(code **)(*param_1 + 0x44))
                      ((int)*(short *)(*param_1 + 0x40) + (int)param_1,&DAT_ram_000d4dac);
          }
          else {
            (**(code **)(*param_1 + 0x44))((int)*(short *)(*param_1 + 0x40) + (int)param_1,L"--.-");
          }
        }
        else {
          FUN_ram_0008b59a(param_1,local_1c,9);
          FUN_ram_0008b9c2(param_1,&DAT_ram_000d4dac);
        }
      }
      else {
        FUN_ram_0008b59a(param_1,local_1c,9);
        FUN_ram_0008b9c2(param_1,L"--.-");
      }
    }
    else if (uVar2 < 3) {
      if (*(char *)((int)param_1 + 0x11b) == '\0') {
        (**(code **)(*param_1 + 0x44))
                  ((int)*(short *)(*param_1 + 0x40) + (int)param_1,&DAT_ram_000d4db4);
      }
      else {
        FUN_ram_0008b59a(param_1,local_1c,9);
        FUN_ram_0008b9c2(param_1,&DAT_ram_000d4db4);
      }
    }
    else if (uVar2 == 3) {
      FUN_ram_0008b59a(param_1,0,0);
    }
    param_1[0x45] = param_1[0x45] + ((uint)*(ushort *)(param_1 + 0x46) * 1000 + 999) / 1000;
  }
  return;
}


/* ---- disassembly ----
ram:0007a608  addi -0x50,sp,sp
ram:0007a60c  st.w lp,0x4c[sp]
ram:0007a610  st.w r29,0x48[sp]
ram:0007a614  mov r6,r29
ram:0007a616  movhi 0x104,r0,r10
ram:0007a61a  ld.w 0x4de0[r10],r10
ram:0007a61e  ld.w 0x114[r29],r17
ram:0007a622  cmp r10,r17
ram:0007a624  bnh 0x0007a632
ram:0007a626  ld.bu 0x11a[r29],r16
ram:0007a62a  cmp r0,r16
ram:0007a62c  bne 0x0007a632
ram:0007a62e  jr 0x0007a832
ram:0007a632  LAB_ram_0007a632: mov 0xd4e24,r13
ram:0007a638  movea 0x34,sp,r12
ram:0007a63c  addi 0x12,r13,r11
ram:0007a640  LAB_ram_0007a640: ld.h 0x0[r13],r10
ram:0007a644  st.h r10,0x0[r12]
ram:0007a648  add 0x2,r13
ram:0007a64a  add 0x2,r12
ram:0007a64c  cmp r13,r11
ram:0007a64e  bne 0x0007a640
ram:0007a650  mov 0x4,r10
ram:0007a652  st.w r0,0x0[sp]
ram:0007a656  mov 0x0,r10
ram:0007a658  ld.w 0x110[r29],r17
ram:0007a65c  cmp r0,r17
ram:0007a65e  be 0x0007a68c
ram:0007a660  ld.w 0x110[r29],r16
ram:0007a664  ld.w 0x64[r16],r10
ram:0007a668  addi 0x20,r10,r10
ram:0007a66c  ld.h 0x0[r10],r14
ram:0007a670  ld.w 0x110[r29],r13
ram:0007a674  mov r14,r15
ram:0007a676  add r13,r15
ram:0007a678  mov r15,r6
ram:0007a67a  movea 0x0,sp,r7
ram:0007a67e  ld.w 0x4[r10],r12
ram:0007a682  mov 0x7a68a,lp
ram:0007a688  jmp [r12]
ram:0007a68a  br 0x0007a6a0
ram:0007a68c  LAB_ram_0007a68c: mov 0xf,r6
ram:0007a68e  mov 0x1,r7
ram:0007a690  jarl 0x0002ed1a,lp
ram:0007a694  mov 0xd4e38,r6
ram:0007a69a  jarl 0x0002ed62,lp
ram:0007a69e  mov 0x2,r10
ram:0007a6a0  LAB_ram_0007a6a0: cmp 0x1,r10
ram:0007a6a2  bc 0x0007a6b8
ram:0007a6a4  be 0x0007a718
ram:0007a6a6  cmp 0x3,r10
ram:0007a6a8  bnc 0x0007a6ae
ram:0007a6aa  jr 0x0007a7b8
ram:0007a6ae  LAB_ram_0007a6ae: bne 0x0007a6b4
ram:0007a6b0  jr 0x0007a800
ram:0007a6b4  LAB_ram_0007a6b4: jr 0x0007a80a
ram:0007a6b8  LAB_ram_0007a6b8: ld.bu 0x11b[r29],r11
ram:0007a6bc  cmp r0,r11
ram:0007a6be  be 0x0007a6fa
ram:0007a6c0  movea 0x4,sp,r6
ram:0007a6c4  movea 0x34,sp,r7
ram:0007a6c8  movea 0x12,r0,r8
ram:0007a6cc  jarl 0x000abd0e,lp
ram:0007a6d0  movea 0x4,sp,r10
ram:0007a6d4  addi 0x12,r10,r10
ram:0007a6d8  mov r29,r6
ram:0007a6da  mov r10,r7
ram:0007a6dc  ld.w 0x0[sp],r8
ram:0007a6e0  jarl 0x0008b8ae,lp
ram:0007a6e4  add 0x9,r10
ram:0007a6e6  zxb r10
ram:0007a6e8  mov r29,r6
ram:0007a6ea  mov r10,r17
ram:0007a6ec  mov r17,r8
ram:0007a6ee  movea 0x4,sp,r7
ram:0007a6f2  jarl 0x0008b59a,lp
ram:0007a6f6  jr 0x0007a80a
ram:0007a6fa  LAB_ram_0007a6fa: mov r29,r6
ram:0007a6fc  ld.w 0x0[sp],r8
ram:0007a700  movea 0x24,sp,r7
ram:0007a704  jarl 0x0008b8ae,lp
ram:0007a708  mov r29,r6
ram:0007a70a  mov r10,r16
ram:0007a70c  mov r16,r8
ram:0007a70e  movea 0x24,sp,r7
ram:0007a712  jarl 0x0008b59a,lp
ram:0007a716  br 0x0007a80a
ram:0007a718  LAB_ram_0007a718: ld.bu 0x11b[r29],r15
ram:0007a71c  cmp r0,r15
ram:0007a71e  be 0x0007a742
ram:0007a720  ld.bu 0x11d[r29],r14
ram:0007a724  cmp r0,r14
ram:0007a726  be 0x0007a742
ram:0007a728  mov r29,r6
ram:0007a72a  movea 0x34,sp,r7
ram:0007a72e  mov 0x9,r8
ram:0007a730  jarl 0x0008b59a,lp
ram:0007a734  mov r29,r6
ram:0007a736  mov 0xd4dd0,r7
ram:0007a73c  jarl 0x0008b9c2,lp
ram:0007a740  br 0x0007a80a
ram:0007a742  LAB_ram_0007a742: ld.bu 0x11b[r29],r13
ram:0007a746  cmp r0,r13
ram:0007a748  be 0x0007a764
ram:0007a74a  mov r29,r6
ram:0007a74c  movea 0x34,sp,r7
ram:0007a750  mov 0x9,r8
ram:0007a752  jarl 0x0008b59a,lp
ram:0007a756  mov r29,r6
ram:0007a758  mov 0xd4dac,r7
ram:0007a75e  jarl 0x0008b9c2,lp
ram:0007a762  br 0x0007a80a
ram:0007a764  LAB_ram_0007a764: ld.bu 0x11d[r29],r12
ram:0007a768  cmp r0,r12
ram:0007a76a  be 0x0007a792
ram:0007a76c  ld.w 0x0[r29],r12
ram:0007a770  addi 0x40,r12,r12
ram:0007a774  ld.h 0x0[r12],r10
ram:0007a778  mov r10,r11
ram:0007a77a  add r29,r11
ram:0007a77c  mov r11,r6
ram:0007a77e  mov 0xd4dd0,r7
ram:0007a784  ld.w 0x4[r12],r17
ram:0007a788  mov 0x7a790,lp
ram:0007a78e  jmp [r17]
ram:0007a790  br 0x0007a80a
ram:0007a792  LAB_ram_0007a792: ld.w 0x0[r29],r10
ram:0007a796  addi 0x40,r10,r10
ram:0007a79a  ld.h 0x0[r10],r15
ram:0007a79e  mov r15,r16
ram:0007a7a0  add r29,r16
ram:0007a7a2  mov r16,r6
ram:0007a7a4  mov 0xd4dac,r7
ram:0007a7aa  ld.w 0x4[r10],r14
ram:0007a7ae  mov 0x7a7b6,lp
ram:0007a7b4  jmp [r14]
ram:0007a7b6  br 0x0007a80a
ram:0007a7b8  LAB_ram_0007a7b8: ld.bu 0x11b[r29],r13
ram:0007a7bc  cmp r0,r13
ram:0007a7be  be 0x0007a7da
ram:0007a7c0  mov r29,r6
ram:0007a7c2  movea 0x34,sp,r7
ram:0007a7c6  mov 0x9,r8
ram:0007a7c8  jarl 0x0008b59a,lp
ram:0007a7cc  mov r29,r6
ram:0007a7ce  mov 0xd4db4,r7
ram:0007a7d4  jarl 0x0008b9c2,lp
ram:0007a7d8  br 0x0007a80a
ram:0007a7da  LAB_ram_0007a7da: ld.w 0x0[r29],r10
ram:0007a7de  addi 0x40,r10,r10
ram:0007a7e2  ld.h 0x0[r10],r11
ram:0007a7e6  mov r11,r12
ram:0007a7e8  add r29,r12
ram:0007a7ea  mov r12,r6
ram:0007a7ec  mov 0xd4db4,r7
ram:0007a7f2  ld.w 0x4[r10],r10
ram:0007a7f6  mov 0x7a7fe,lp
ram:0007a7fc  jmp [r10]
ram:0007a7fe  br 0x0007a80a
ram:0007a800  LAB_ram_0007a800: mov r29,r6
ram:0007a802  mov 0x0,r7
ram:0007a804  mov 0x0,r8
ram:0007a806  jarl 0x0008b59a,lp
ram:0007a80a  LAB_ram_0007a80a: movea 0x3e8,r0,r15
ram:0007a80e  mov r15,r16
ram:0007a810  ld.hu 0x118[r29],r14
ram:0007a814  mul r14,r16,r0
ram:0007a818  mov r16,r17
ram:0007a81a  addi 0x3e7,r17,r13
ram:0007a81e  movea 0x3e8,r0,r11
ram:0007a822  mov r13,r10
ram:0007a824  divh r11,r10
ram:0007a826  mov r10,r12
ram:0007a828  ld.w 0x114[r29],r17
ram:0007a82c  add r12,r17
ram:0007a82e  st.w r17,0x114[r29]
ram:0007a832  LAB_ram_0007a832: ld.w 0x4c[sp],lp
ram:0007a836  ld.w 0x48[sp],r29
ram:0007a83a  addi 0x50,sp,sp
ram:0007a83e  jmp [lp]
*/
