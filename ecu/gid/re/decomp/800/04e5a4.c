// FUN_ram_0004e5a4 @ ram:0004e5a4  (670 bytes)

undefined4 FUN_ram_0004e5a4(int param_1,byte param_2,undefined1 param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  uVar7 = 0;
  uVar8 = 0;
  if (2 < param_2) {
    if (param_2 < 4) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                        (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
      if (uVar2 == 0) {
LAB_ram_0004e6a4:
        iVar6 = FUN_ram_00039f08();
        uVar8 = (uint)(iVar6 == 0);
        goto LAB_ram_0004e6d4;
      }
      if (uVar2 != 1) goto joined_r0x0004e630;
    }
    else {
      if (param_2 == 4) {
LAB_ram_0004e60c:
        uVar8 = 1;
        goto LAB_ram_0004e6d4;
      }
      if (param_2 != 5) {
        uVar3 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar3,2);
        log_printf("Unknown KeyCode = 0x%x",param_2);
        goto LAB_ram_0004e6d4;
      }
    }
    uVar8 = 0;
    goto LAB_ram_0004e6d4;
  }
  if (param_2 == 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
    if (uVar2 != 0) {
      if (uVar2 == 1) {
        uVar8 = FUN_ram_00039eee();
        goto LAB_ram_0004e6d4;
      }
joined_r0x0004e630:
      if (uVar2 < 4) {
        uVar8 = FUN_ram_00039fa4();
      }
      goto LAB_ram_0004e6d4;
    }
LAB_ram_0004e664:
    uVar8 = FUN_ram_00039f08();
  }
  else {
    if (param_2 == 1) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                        (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
      if (uVar2 == 0) goto LAB_ram_0004e6a4;
      if (uVar2 == 1) {
        iVar6 = FUN_ram_00039eee();
        uVar8 = (uint)(iVar6 == 0);
        goto LAB_ram_0004e6d4;
      }
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                        (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
      if (uVar2 == 0) goto LAB_ram_0004e664;
      if (uVar2 == 1) goto LAB_ram_0004e60c;
    }
    if (uVar2 < 4) {
      iVar6 = FUN_ram_00039fa4();
      uVar8 = (uint)(iVar6 == 0);
    }
  }
LAB_ram_0004e6d4:
  if (param_2 < 6) {
    iVar6 = (int)*(short *)(param_1 + 0x17e);
    if (uVar8 == 0) {
      if (iVar6 < (short)(*(byte *)(param_1 + 0x17d) - 1)) {
        iVar4 = FUN_ram_0004e578(param_1);
        uVar7 = FUN_ram_0004e592(param_1);
        iVar5 = FUN_ram_0004e598(param_1);
        if (iVar5 == iVar6) {
          uVar7 = 0xfe;
        }
        FUN_ram_0004e47c(param_1,param_3);
        iVar6 = FUN_ram_0004e578(param_1);
        if (((iVar4 != 0) && (iVar4 != iVar6)) && (FUN_ram_0004cb62(iVar4,uVar7,0), iVar6 != 0)) {
          sVar1 = FUN_ram_0004e592(param_1);
          iVar4 = FUN_ram_0004e598(param_1);
          if (iVar4 == *(short *)(param_1 + 0x17e)) {
            sVar1 = 0xfe;
          }
          FUN_ram_0004cb62(iVar6,(int)sVar1,1);
        }
        (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
      }
    }
    else if (0 < iVar6) {
      iVar4 = FUN_ram_0004e578(param_1);
      uVar7 = FUN_ram_0004e592(param_1);
      iVar5 = FUN_ram_0004e598(param_1);
      if (iVar5 == iVar6) {
        uVar7 = 0xfe;
      }
      FUN_ram_0004e39a(param_1,param_3);
      iVar6 = FUN_ram_0004e578(param_1);
      if (((iVar4 != 0) && (iVar4 != iVar6)) && (FUN_ram_0004cb62(iVar4,uVar7,0), iVar6 != 0)) {
        sVar1 = FUN_ram_0004e592(param_1);
        iVar4 = FUN_ram_0004e598(param_1);
        if (iVar4 == *(short *)(param_1 + 0x17e)) {
          sVar1 = 0xfe;
        }
        FUN_ram_0004cb62(iVar6,(int)sVar1,1);
      }
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
    }
    uVar7 = 1;
  }
  else if (param_2 == 6) {
    iVar6 = FUN_ram_0005073e();
    FUN_ram_0004f846(iVar6 + 0x15c14);
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0004e5a4  addi -0x18,sp,sp
ram:0004e5a8  st.w lp,0x14[sp]
ram:0004e5ac  st.w r25,0x10[sp]
ram:0004e5b0  st.w r26,0xc[sp]
ram:0004e5b4  st.w r27,0x8[sp]
ram:0004e5b8  st.w r28,0x4[sp]
ram:0004e5bc  st.w r29,0x0[sp]
ram:0004e5c0  mov r6,r29
ram:0004e5c2  mov r7,r27
ram:0004e5c4  zxb r27
ram:0004e5c6  mov r8,r26
ram:0004e5c8  sxb r26
ram:0004e5ca  mov 0x0,r25
ram:0004e5cc  mov 0x0,r28
ram:0004e5ce  mov r27,r10
ram:0004e5d0  cmp 0x3,r10
ram:0004e5d2  bnc 0x0004e5dc
ram:0004e5d4  cmp 0x1,r10
ram:0004e5d6  bc 0x0004e638
ram:0004e5d8  be 0x0004e674
ram:0004e5da  br 0x0004e5e8
ram:0004e5dc  LAB_ram_0004e5dc: cmp 0x4,r10
ram:0004e5de  bc 0x0004e610
ram:0004e5e0  be 0x0004e60c
ram:0004e5e2  cmp 0x5,r10
ram:0004e5e4  be 0x0004e634
ram:0004e5e6  br 0x0004e6bc
ram:0004e5e8  LAB_ram_0004e5e8: ld.w 0x2c[r29],r11
ram:0004e5ec  ld.h 0xe8[r11],r16
ram:0004e5f0  ld.w 0xec[r11],r15
ram:0004e5f4  mov 0x4e600,lp
ram:0004e5fa  mov r16,r6
ram:0004e5fc  add r29,r6
ram:0004e5fe  jmp [r15]
ram:0004e600  cmp 0x1,r10
ram:0004e602  bc 0x0004e664
ram:0004e604  be 0x0004e60c
ram:0004e606  cmp 0x3,r10
ram:0004e608  bnh 0x0004e6b0
ram:0004e60a  br 0x0004e6d4
ram:0004e60c  LAB_ram_0004e60c: mov 0x1,r28
ram:0004e60e  br 0x0004e6d4
ram:0004e610  LAB_ram_0004e610: ld.w 0x2c[r29],r11
ram:0004e614  ld.h 0xe8[r11],r13
ram:0004e618  ld.w 0xec[r11],r12
ram:0004e61c  mov 0x4e628,lp
ram:0004e622  mov r13,r6
ram:0004e624  add r29,r6
ram:0004e626  jmp [r12]
ram:0004e628  cmp 0x1,r10
ram:0004e62a  bc 0x0004e6a4
ram:0004e62c  be 0x0004e634
ram:0004e62e  cmp 0x3,r10
ram:0004e630  bnh 0x0004e66c
ram:0004e632  br 0x0004e6d4
ram:0004e634  LAB_ram_0004e634: mov 0x0,r28
ram:0004e636  br 0x0004e6d4
ram:0004e638  LAB_ram_0004e638: ld.w 0x2c[r29],r11
ram:0004e63c  ld.h 0xe8[r11],r10
ram:0004e640  ld.w 0xec[r11],r17
ram:0004e644  mov 0x4e650,lp
ram:0004e64a  mov r10,r6
ram:0004e64c  add r29,r6
ram:0004e64e  jmp [r17]
ram:0004e650  cmp 0x1,r10
ram:0004e652  bc 0x0004e664
ram:0004e654  be 0x0004e65c
ram:0004e656  cmp 0x3,r10
ram:0004e658  bnh 0x0004e66c
ram:0004e65a  br 0x0004e6d4
ram:0004e65c  LAB_ram_0004e65c: jarl 0x00039eee,lp
ram:0004e660  mov r10,r28
ram:0004e662  br 0x0004e6d4
ram:0004e664  LAB_ram_0004e664: jarl 0x00039f08,lp
ram:0004e668  mov r10,r28
ram:0004e66a  br 0x0004e6d4
ram:0004e66c  LAB_ram_0004e66c: jarl 0x00039fa4,lp
ram:0004e670  mov r10,r28
ram:0004e672  br 0x0004e6d4
ram:0004e674  LAB_ram_0004e674: ld.w 0x2c[r29],r11
ram:0004e678  ld.h 0xe8[r11],r15
ram:0004e67c  ld.w 0xec[r11],r14
ram:0004e680  mov 0x4e68c,lp
ram:0004e686  mov r15,r6
ram:0004e688  add r29,r6
ram:0004e68a  jmp [r14]
ram:0004e68c  cmp 0x1,r10
ram:0004e68e  bc 0x0004e6a4
ram:0004e690  be 0x0004e698
ram:0004e692  cmp 0x3,r10
ram:0004e694  bnh 0x0004e6b0
ram:0004e696  br 0x0004e6d4
ram:0004e698  LAB_ram_0004e698: jarl 0x00039eee,lp
ram:0004e69c  cmp r0,r10
ram:0004e69e  setfe r28
ram:0004e6a2  br 0x0004e6d4
ram:0004e6a4  LAB_ram_0004e6a4: jarl 0x00039f08,lp
ram:0004e6a8  cmp r0,r10
ram:0004e6aa  setfe r28
ram:0004e6ae  br 0x0004e6d4
ram:0004e6b0  LAB_ram_0004e6b0: jarl 0x00039fa4,lp
ram:0004e6b4  cmp r0,r10
ram:0004e6b6  setfe r28
ram:0004e6ba  br 0x0004e6d4
ram:0004e6bc  LAB_ram_0004e6bc: jarl 0x00050d76,lp
ram:0004e6c0  mov r10,r6
ram:0004e6c2  mov 0x2,r7
ram:0004e6c4  jarl 0x0002ed06,lp
ram:0004e6c8  mov r27,r7
ram:0004e6ca  mov 0xcd848,r6
ram:0004e6d0  jarl 0x0002ed62,lp
ram:0004e6d4  LAB_ram_0004e6d4: cmp 0x6,r27
ram:0004e6d6  bc 0x0004e6e2
ram:0004e6d8  bne 0x0004e6de
ram:0004e6da  jr 0x0004e810
ram:0004e6de  LAB_ram_0004e6de: jr 0x0004e820
ram:0004e6e2  LAB_ram_0004e6e2: ld.h 0x17e[r29],r27
ram:0004e6e6  cmp r0,r28
ram:0004e6e8  be 0x0004e77a
ram:0004e6ea  cmp r0,r27
ram:0004e6ec  bgt 0x0004e6f2
ram:0004e6ee  jr 0x0004e80c
ram:0004e6f2  LAB_ram_0004e6f2: mov r29,r6
ram:0004e6f4  jarl 0x0004e578,lp
ram:0004e6f8  mov r10,r28
ram:0004e6fa  mov r29,r6
ram:0004e6fc  jarl 0x0004e592,lp
ram:0004e700  mov r10,r25
ram:0004e702  mov r29,r6
ram:0004e704  jarl 0x0004e598,lp
ram:0004e708  cmp r27,r10
ram:0004e70a  bne 0x0004e710
ram:0004e70c  movea 0xfe,r0,r25
ram:0004e710  LAB_ram_0004e710: mov r29,r6
ram:0004e712  mov r26,r7
ram:0004e714  zxb r7
ram:0004e716  jarl 0x0004e39a,lp
ram:0004e71a  mov r29,r6
ram:0004e71c  jarl 0x0004e578,lp
ram:0004e720  mov r10,r27
ram:0004e722  cmp r0,r28
ram:0004e724  be 0x0004e760
ram:0004e726  cmp r27,r28
ram:0004e728  be 0x0004e760
ram:0004e72a  mov r28,r6
ram:0004e72c  mov r25,r7
ram:0004e72e  mov 0x0,r8
ram:0004e730  jarl 0x0004cb62,lp
ram:0004e734  cmp r0,r27
ram:0004e736  be 0x0004e760
ram:0004e738  mov r29,r6
ram:0004e73a  jarl 0x0004e592,lp
ram:0004e73e  zxh r10
ram:0004e740  mov r10,r28
ram:0004e742  mov r29,r6
ram:0004e744  jarl 0x0004e598,lp
ram:0004e748  ld.h 0x17e[r29],r11
ram:0004e74c  cmp r11,r10
ram:0004e74e  bne 0x0004e754
ram:0004e750  movea 0xfe,r0,r28
ram:0004e754  LAB_ram_0004e754: mov r27,r6
ram:0004e756  mov r28,r7
ram:0004e758  sxh r7
ram:0004e75a  mov 0x1,r8
ram:0004e75c  jarl 0x0004cb62,lp
ram:0004e760  LAB_ram_0004e760: ld.w 0x2c[r29],r10
ram:0004e764  ld.h 0x78[r10],r12
ram:0004e768  ld.w 0x7c[r10],r11
ram:0004e76c  mov 0x4e778,lp
ram:0004e772  mov r12,r6
ram:0004e774  add r29,r6
ram:0004e776  jmp [r11]
ram:0004e778  br 0x0004e80c
ram:0004e77a  LAB_ram_0004e77a: ld.bu 0x17d[r29],r10
ram:0004e77e  add -0x1,r10
ram:0004e780  sxh r10
ram:0004e782  cmp r10,r27
ram:0004e784  bge 0x0004e80c
ram:0004e786  mov r29,r6
ram:0004e788  jarl 0x0004e578,lp
ram:0004e78c  mov r10,r28
ram:0004e78e  mov r29,r6
ram:0004e790  jarl 0x0004e592,lp
ram:0004e794  mov r10,r25
ram:0004e796  mov r29,r6
ram:0004e798  jarl 0x0004e598,lp
ram:0004e79c  cmp r27,r10
ram:0004e79e  bne 0x0004e7a4
ram:0004e7a0  movea 0xfe,r0,r25
ram:0004e7a4  LAB_ram_0004e7a4: mov r29,r6
ram:0004e7a6  mov r26,r7
ram:0004e7a8  zxb r7
ram:0004e7aa  jarl 0x0004e47c,lp
ram:0004e7ae  mov r29,r6
ram:0004e7b0  jarl 0x0004e578,lp
ram:0004e7b4  mov r10,r27
ram:0004e7b6  cmp r0,r28
ram:0004e7b8  be 0x0004e7f4
ram:0004e7ba  cmp r27,r28
ram:0004e7bc  be 0x0004e7f4
ram:0004e7be  mov r28,r6
ram:0004e7c0  mov r25,r7
ram:0004e7c2  mov 0x0,r8
ram:0004e7c4  jarl 0x0004cb62,lp
ram:0004e7c8  cmp r0,r27
ram:0004e7ca  be 0x0004e7f4
ram:0004e7cc  mov r29,r6
ram:0004e7ce  jarl 0x0004e592,lp
ram:0004e7d2  zxh r10
ram:0004e7d4  mov r10,r28
ram:0004e7d6  mov r29,r6
ram:0004e7d8  jarl 0x0004e598,lp
ram:0004e7dc  ld.h 0x17e[r29],r11
ram:0004e7e0  cmp r11,r10
ram:0004e7e2  bne 0x0004e7e8
ram:0004e7e4  movea 0xfe,r0,r28
ram:0004e7e8  LAB_ram_0004e7e8: mov r27,r6
ram:0004e7ea  mov r28,r7
ram:0004e7ec  sxh r7
ram:0004e7ee  mov 0x1,r8
ram:0004e7f0  jarl 0x0004cb62,lp
ram:0004e7f4  LAB_ram_0004e7f4: ld.w 0x2c[r29],r10
ram:0004e7f8  ld.h 0x78[r10],r16
ram:0004e7fc  ld.w 0x7c[r10],r15
ram:0004e800  mov 0x4e80c,lp
ram:0004e806  mov r16,r6
ram:0004e808  add r29,r6
ram:0004e80a  jmp [r15]
ram:0004e80c  LAB_ram_0004e80c: mov 0x1,r25
ram:0004e80e  br 0x0004e820
ram:0004e810  LAB_ram_0004e810: jarl 0x0005073e,lp
ram:0004e814  movhi 0x1,r10,r6
ram:0004e818  movea 0x5c14,r6,r6
ram:0004e81c  jarl 0x0004f846,lp
ram:0004e820  LAB_ram_0004e820: ld.w 0xc[sp],r26
ram:0004e824  ld.w 0x8[sp],r27
ram:0004e828  ld.w 0x14[sp],lp
ram:0004e82c  ld.w 0x0[sp],r29
ram:0004e830  ld.w 0x4[sp],r28
ram:0004e834  mov r25,r10
ram:0004e836  ld.w 0x10[sp],r25
ram:0004e83a  zxb r10
ram:0004e83c  addi 0x18,sp,sp
ram:0004e840  jmp [lp]
*/
