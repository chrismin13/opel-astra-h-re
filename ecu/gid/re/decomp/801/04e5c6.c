// FUN_ram_0004e5c6 @ ram:0004e5c6  (670 bytes)

undefined4 FUN_ram_0004e5c6(int param_1,byte param_2,undefined1 param_3)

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
LAB_ram_0004e6c6:
        iVar6 = FUN_ram_00039c72();
        uVar8 = (uint)(iVar6 == 0);
        goto LAB_ram_0004e6f6;
      }
      if (uVar2 != 1) goto joined_r0x0004e652;
    }
    else {
      if (param_2 == 4) {
LAB_ram_0004e62e:
        uVar8 = 1;
        goto LAB_ram_0004e6f6;
      }
      if (param_2 != 5) {
        uVar3 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar3,2);
        log_printf("Unknown KeyCode = 0x%x",param_2);
        goto LAB_ram_0004e6f6;
      }
    }
    uVar8 = 0;
    goto LAB_ram_0004e6f6;
  }
  if (param_2 == 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
    if (uVar2 != 0) {
      if (uVar2 == 1) {
        uVar8 = FUN_ram_00039c58();
        goto LAB_ram_0004e6f6;
      }
joined_r0x0004e652:
      if (uVar2 < 4) {
        uVar8 = FUN_ram_00039d0e();
      }
      goto LAB_ram_0004e6f6;
    }
LAB_ram_0004e686:
    uVar8 = FUN_ram_00039c72();
  }
  else {
    if (param_2 == 1) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                        (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
      if (uVar2 == 0) goto LAB_ram_0004e6c6;
      if (uVar2 == 1) {
        iVar6 = FUN_ram_00039c58();
        uVar8 = (uint)(iVar6 == 0);
        goto LAB_ram_0004e6f6;
      }
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                        (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
      if (uVar2 == 0) goto LAB_ram_0004e686;
      if (uVar2 == 1) goto LAB_ram_0004e62e;
    }
    if (uVar2 < 4) {
      iVar6 = FUN_ram_00039d0e();
      uVar8 = (uint)(iVar6 == 0);
    }
  }
LAB_ram_0004e6f6:
  if (param_2 < 6) {
    iVar6 = (int)*(short *)(param_1 + 0x17e);
    if (uVar8 == 0) {
      if (iVar6 < (short)(*(byte *)(param_1 + 0x17d) - 1)) {
        iVar4 = FUN_ram_0004e59a(param_1);
        uVar7 = FUN_ram_0004e5b4(param_1);
        iVar5 = FUN_ram_0004e5ba(param_1);
        if (iVar5 == iVar6) {
          uVar7 = 0xfe;
        }
        FUN_ram_0004e49e(param_1,param_3);
        iVar6 = FUN_ram_0004e59a(param_1);
        if (((iVar4 != 0) && (iVar4 != iVar6)) && (FUN_ram_0004cb84(iVar4,uVar7,0), iVar6 != 0)) {
          sVar1 = FUN_ram_0004e5b4(param_1);
          iVar4 = FUN_ram_0004e5ba(param_1);
          if (iVar4 == *(short *)(param_1 + 0x17e)) {
            sVar1 = 0xfe;
          }
          FUN_ram_0004cb84(iVar6,(int)sVar1,1);
        }
        (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
      }
    }
    else if (0 < iVar6) {
      iVar4 = FUN_ram_0004e59a(param_1);
      uVar7 = FUN_ram_0004e5b4(param_1);
      iVar5 = FUN_ram_0004e5ba(param_1);
      if (iVar5 == iVar6) {
        uVar7 = 0xfe;
      }
      FUN_ram_0004e3bc(param_1,param_3);
      iVar6 = FUN_ram_0004e59a(param_1);
      if (((iVar4 != 0) && (iVar4 != iVar6)) && (FUN_ram_0004cb84(iVar4,uVar7,0), iVar6 != 0)) {
        sVar1 = FUN_ram_0004e5b4(param_1);
        iVar4 = FUN_ram_0004e5ba(param_1);
        if (iVar4 == *(short *)(param_1 + 0x17e)) {
          sVar1 = 0xfe;
        }
        FUN_ram_0004cb84(iVar6,(int)sVar1,1);
      }
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
    }
    uVar7 = 1;
  }
  else if (param_2 == 6) {
    iVar6 = FUN_ram_00050760();
    FUN_ram_0004f868(iVar6 + 0x15c14);
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0004e5c6  addi -0x18,sp,sp
ram:0004e5ca  st.w lp,0x14[sp]
ram:0004e5ce  st.w r25,0x10[sp]
ram:0004e5d2  st.w r26,0xc[sp]
ram:0004e5d6  st.w r27,0x8[sp]
ram:0004e5da  st.w r28,0x4[sp]
ram:0004e5de  st.w r29,0x0[sp]
ram:0004e5e2  mov r6,r29
ram:0004e5e4  mov r7,r27
ram:0004e5e6  zxb r27
ram:0004e5e8  mov r8,r26
ram:0004e5ea  sxb r26
ram:0004e5ec  mov 0x0,r25
ram:0004e5ee  mov 0x0,r28
ram:0004e5f0  mov r27,r10
ram:0004e5f2  cmp 0x3,r10
ram:0004e5f4  bnc 0x0004e5fe
ram:0004e5f6  cmp 0x1,r10
ram:0004e5f8  bc 0x0004e65a
ram:0004e5fa  be 0x0004e696
ram:0004e5fc  br 0x0004e60a
ram:0004e5fe  LAB_ram_0004e5fe: cmp 0x4,r10
ram:0004e600  bc 0x0004e632
ram:0004e602  be 0x0004e62e
ram:0004e604  cmp 0x5,r10
ram:0004e606  be 0x0004e656
ram:0004e608  br 0x0004e6de
ram:0004e60a  LAB_ram_0004e60a: ld.w 0x2c[r29],r11
ram:0004e60e  ld.h 0xe8[r11],r16
ram:0004e612  ld.w 0xec[r11],r15
ram:0004e616  mov 0x4e622,lp
ram:0004e61c  mov r16,r6
ram:0004e61e  add r29,r6
ram:0004e620  jmp [r15]
ram:0004e622  cmp 0x1,r10
ram:0004e624  bc 0x0004e686
ram:0004e626  be 0x0004e62e
ram:0004e628  cmp 0x3,r10
ram:0004e62a  bnh 0x0004e6d2
ram:0004e62c  br 0x0004e6f6
ram:0004e62e  LAB_ram_0004e62e: mov 0x1,r28
ram:0004e630  br 0x0004e6f6
ram:0004e632  LAB_ram_0004e632: ld.w 0x2c[r29],r11
ram:0004e636  ld.h 0xe8[r11],r13
ram:0004e63a  ld.w 0xec[r11],r12
ram:0004e63e  mov 0x4e64a,lp
ram:0004e644  mov r13,r6
ram:0004e646  add r29,r6
ram:0004e648  jmp [r12]
ram:0004e64a  cmp 0x1,r10
ram:0004e64c  bc 0x0004e6c6
ram:0004e64e  be 0x0004e656
ram:0004e650  cmp 0x3,r10
ram:0004e652  bnh 0x0004e68e
ram:0004e654  br 0x0004e6f6
ram:0004e656  LAB_ram_0004e656: mov 0x0,r28
ram:0004e658  br 0x0004e6f6
ram:0004e65a  LAB_ram_0004e65a: ld.w 0x2c[r29],r11
ram:0004e65e  ld.h 0xe8[r11],r10
ram:0004e662  ld.w 0xec[r11],r17
ram:0004e666  mov 0x4e672,lp
ram:0004e66c  mov r10,r6
ram:0004e66e  add r29,r6
ram:0004e670  jmp [r17]
ram:0004e672  cmp 0x1,r10
ram:0004e674  bc 0x0004e686
ram:0004e676  be 0x0004e67e
ram:0004e678  cmp 0x3,r10
ram:0004e67a  bnh 0x0004e68e
ram:0004e67c  br 0x0004e6f6
ram:0004e67e  LAB_ram_0004e67e: jarl 0x00039c58,lp
ram:0004e682  mov r10,r28
ram:0004e684  br 0x0004e6f6
ram:0004e686  LAB_ram_0004e686: jarl 0x00039c72,lp
ram:0004e68a  mov r10,r28
ram:0004e68c  br 0x0004e6f6
ram:0004e68e  LAB_ram_0004e68e: jarl 0x00039d0e,lp
ram:0004e692  mov r10,r28
ram:0004e694  br 0x0004e6f6
ram:0004e696  LAB_ram_0004e696: ld.w 0x2c[r29],r11
ram:0004e69a  ld.h 0xe8[r11],r15
ram:0004e69e  ld.w 0xec[r11],r14
ram:0004e6a2  mov 0x4e6ae,lp
ram:0004e6a8  mov r15,r6
ram:0004e6aa  add r29,r6
ram:0004e6ac  jmp [r14]
ram:0004e6ae  cmp 0x1,r10
ram:0004e6b0  bc 0x0004e6c6
ram:0004e6b2  be 0x0004e6ba
ram:0004e6b4  cmp 0x3,r10
ram:0004e6b6  bnh 0x0004e6d2
ram:0004e6b8  br 0x0004e6f6
ram:0004e6ba  LAB_ram_0004e6ba: jarl 0x00039c58,lp
ram:0004e6be  cmp r0,r10
ram:0004e6c0  setfe r28
ram:0004e6c4  br 0x0004e6f6
ram:0004e6c6  LAB_ram_0004e6c6: jarl 0x00039c72,lp
ram:0004e6ca  cmp r0,r10
ram:0004e6cc  setfe r28
ram:0004e6d0  br 0x0004e6f6
ram:0004e6d2  LAB_ram_0004e6d2: jarl 0x00039d0e,lp
ram:0004e6d6  cmp r0,r10
ram:0004e6d8  setfe r28
ram:0004e6dc  br 0x0004e6f6
ram:0004e6de  LAB_ram_0004e6de: jarl 0x00050d98,lp
ram:0004e6e2  mov r10,r6
ram:0004e6e4  mov 0x2,r7
ram:0004e6e6  jarl 0x0002ea64,lp
ram:0004e6ea  mov r27,r7
ram:0004e6ec  mov 0xce86c,r6
ram:0004e6f2  jarl 0x0002eac0,lp
ram:0004e6f6  LAB_ram_0004e6f6: cmp 0x6,r27
ram:0004e6f8  bc 0x0004e704
ram:0004e6fa  bne 0x0004e700
ram:0004e6fc  jr 0x0004e832
ram:0004e700  LAB_ram_0004e700: jr 0x0004e842
ram:0004e704  LAB_ram_0004e704: ld.h 0x17e[r29],r27
ram:0004e708  cmp r0,r28
ram:0004e70a  be 0x0004e79c
ram:0004e70c  cmp r0,r27
ram:0004e70e  bgt 0x0004e714
ram:0004e710  jr 0x0004e82e
ram:0004e714  LAB_ram_0004e714: mov r29,r6
ram:0004e716  jarl 0x0004e59a,lp
ram:0004e71a  mov r10,r28
ram:0004e71c  mov r29,r6
ram:0004e71e  jarl 0x0004e5b4,lp
ram:0004e722  mov r10,r25
ram:0004e724  mov r29,r6
ram:0004e726  jarl 0x0004e5ba,lp
ram:0004e72a  cmp r27,r10
ram:0004e72c  bne 0x0004e732
ram:0004e72e  movea 0xfe,r0,r25
ram:0004e732  LAB_ram_0004e732: mov r29,r6
ram:0004e734  mov r26,r7
ram:0004e736  zxb r7
ram:0004e738  jarl 0x0004e3bc,lp
ram:0004e73c  mov r29,r6
ram:0004e73e  jarl 0x0004e59a,lp
ram:0004e742  mov r10,r27
ram:0004e744  cmp r0,r28
ram:0004e746  be 0x0004e782
ram:0004e748  cmp r27,r28
ram:0004e74a  be 0x0004e782
ram:0004e74c  mov r28,r6
ram:0004e74e  mov r25,r7
ram:0004e750  mov 0x0,r8
ram:0004e752  jarl 0x0004cb84,lp
ram:0004e756  cmp r0,r27
ram:0004e758  be 0x0004e782
ram:0004e75a  mov r29,r6
ram:0004e75c  jarl 0x0004e5b4,lp
ram:0004e760  zxh r10
ram:0004e762  mov r10,r28
ram:0004e764  mov r29,r6
ram:0004e766  jarl 0x0004e5ba,lp
ram:0004e76a  ld.h 0x17e[r29],r11
ram:0004e76e  cmp r11,r10
ram:0004e770  bne 0x0004e776
ram:0004e772  movea 0xfe,r0,r28
ram:0004e776  LAB_ram_0004e776: mov r27,r6
ram:0004e778  mov r28,r7
ram:0004e77a  sxh r7
ram:0004e77c  mov 0x1,r8
ram:0004e77e  jarl 0x0004cb84,lp
ram:0004e782  LAB_ram_0004e782: ld.w 0x2c[r29],r10
ram:0004e786  ld.h 0x78[r10],r12
ram:0004e78a  ld.w 0x7c[r10],r11
ram:0004e78e  mov 0x4e79a,lp
ram:0004e794  mov r12,r6
ram:0004e796  add r29,r6
ram:0004e798  jmp [r11]
ram:0004e79a  br 0x0004e82e
ram:0004e79c  LAB_ram_0004e79c: ld.bu 0x17d[r29],r10
ram:0004e7a0  add -0x1,r10
ram:0004e7a2  sxh r10
ram:0004e7a4  cmp r10,r27
ram:0004e7a6  bge 0x0004e82e
ram:0004e7a8  mov r29,r6
ram:0004e7aa  jarl 0x0004e59a,lp
ram:0004e7ae  mov r10,r28
ram:0004e7b0  mov r29,r6
ram:0004e7b2  jarl 0x0004e5b4,lp
ram:0004e7b6  mov r10,r25
ram:0004e7b8  mov r29,r6
ram:0004e7ba  jarl 0x0004e5ba,lp
ram:0004e7be  cmp r27,r10
ram:0004e7c0  bne 0x0004e7c6
ram:0004e7c2  movea 0xfe,r0,r25
ram:0004e7c6  LAB_ram_0004e7c6: mov r29,r6
ram:0004e7c8  mov r26,r7
ram:0004e7ca  zxb r7
ram:0004e7cc  jarl 0x0004e49e,lp
ram:0004e7d0  mov r29,r6
ram:0004e7d2  jarl 0x0004e59a,lp
ram:0004e7d6  mov r10,r27
ram:0004e7d8  cmp r0,r28
ram:0004e7da  be 0x0004e816
ram:0004e7dc  cmp r27,r28
ram:0004e7de  be 0x0004e816
ram:0004e7e0  mov r28,r6
ram:0004e7e2  mov r25,r7
ram:0004e7e4  mov 0x0,r8
ram:0004e7e6  jarl 0x0004cb84,lp
ram:0004e7ea  cmp r0,r27
ram:0004e7ec  be 0x0004e816
ram:0004e7ee  mov r29,r6
ram:0004e7f0  jarl 0x0004e5b4,lp
ram:0004e7f4  zxh r10
ram:0004e7f6  mov r10,r28
ram:0004e7f8  mov r29,r6
ram:0004e7fa  jarl 0x0004e5ba,lp
ram:0004e7fe  ld.h 0x17e[r29],r11
ram:0004e802  cmp r11,r10
ram:0004e804  bne 0x0004e80a
ram:0004e806  movea 0xfe,r0,r28
ram:0004e80a  LAB_ram_0004e80a: mov r27,r6
ram:0004e80c  mov r28,r7
ram:0004e80e  sxh r7
ram:0004e810  mov 0x1,r8
ram:0004e812  jarl 0x0004cb84,lp
ram:0004e816  LAB_ram_0004e816: ld.w 0x2c[r29],r10
ram:0004e81a  ld.h 0x78[r10],r16
ram:0004e81e  ld.w 0x7c[r10],r15
ram:0004e822  mov 0x4e82e,lp
ram:0004e828  mov r16,r6
ram:0004e82a  add r29,r6
ram:0004e82c  jmp [r15]
ram:0004e82e  LAB_ram_0004e82e: mov 0x1,r25
ram:0004e830  br 0x0004e842
ram:0004e832  LAB_ram_0004e832: jarl 0x00050760,lp
ram:0004e836  movhi 0x1,r10,r6
ram:0004e83a  movea 0x5c14,r6,r6
ram:0004e83e  jarl 0x0004f868,lp
ram:0004e842  LAB_ram_0004e842: ld.w 0xc[sp],r26
ram:0004e846  ld.w 0x8[sp],r27
ram:0004e84a  ld.w 0x14[sp],lp
ram:0004e84e  ld.w 0x0[sp],r29
ram:0004e852  ld.w 0x4[sp],r28
ram:0004e856  mov r25,r10
ram:0004e858  ld.w 0x10[sp],r25
ram:0004e85c  zxb r10
ram:0004e85e  addi 0x18,sp,sp
ram:0004e862  jmp [lp]
*/
