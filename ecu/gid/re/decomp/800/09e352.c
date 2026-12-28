// FUN_ram_0009e352 @ ram:0009e352  (908 bytes)

void FUN_ram_0009e352(int param_1,char param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [12];
  
  if ((param_4 == -2) || ((param_4 == '\0' && (param_2 == '\0')))) {
    FUN_ram_0008be9c(param_1 + 0x6058,0x11);
    iVar1 = FUN_ram_00039cee();
    if (iVar1 == 0) {
      FUN_ram_0008ddc2(param_1 + 0x6a0,0x140);
      FUN_ram_0008e186(param_1 + 0x6a0,0);
      menu_set_cursor(param_1 + 0x6a0,1);
    }
  }
  else {
    FUN_ram_0009dff4(param_1,param_2,param_4,param_1 + 0xc);
    uVar2 = *(uint *)(param_1 + 0xc);
    if (uVar2 < 3) {
      if (uVar2 == 0) {
        iVar1 = FUN_ram_0009b13e(param_1 + 0x6c4);
        if (iVar1 == 0) {
          FUN_ram_0008be9c(param_1 + 0x6058,0x18);
          FUN_ram_0008ddc2(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
          FUN_ram_0009b25c(param_1 + 0x6c4);
          FUN_ram_0008e186(param_1 + 0x6a0,1);
        }
        FUN_ram_0009adba(param_1 + 0x6c4,param_4);
      }
      else if (uVar2 == 1) {
        iVar1 = FUN_ram_0009bff8(param_1 + 0x11a4);
        if (iVar1 == 0) {
          uVar3 = FUN_ram_0009bbf6(param_1 + 0x11a4);
          FUN_ram_000bcaae(auStack_18,&DAT_ram_000da1a8,uVar3);
          FUN_ram_0008bce6(param_1 + 0x6058,0,0);
          FUN_ram_0008bda2(param_1 + 0x6058,auStack_18);
          FUN_ram_0008be6e(param_1 + 0x6058,0x1c);
          FUN_ram_0008ddc2(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
          FUN_ram_0009bf8e(param_1 + 0x11a4);
          FUN_ram_0008e8dc(param_1 + 0x11a4,0);
          FUN_ram_0008e186(param_1 + 0x6a0,2);
          FUN_ram_0009c124(param_1 + 0x11a4,param_4);
        }
        else {
          iVar1 = FUN_ram_0009c004(param_1 + 0x11a4);
          if (iVar1 == 0xff) {
            FUN_ram_0009bfd0(param_1 + 0x11a4);
            FUN_ram_0009ddf2(param_1);
            FUN_ram_0008ddc2(param_1 + 0x6a0,0x140);
            FUN_ram_0008e186(param_1 + 0x6a0,0);
            menu_set_cursor(param_1 + 0x6a0,2);
            uVar3 = FUN_ram_00097636();
            FUN_ram_0009a06c(uVar3,param_1,2);
          }
          else {
            uVar3 = FUN_ram_0009bbf6(param_1 + 0x11a4);
            FUN_ram_000bcaae(auStack_18,&DAT_ram_000da1a8,uVar3);
            FUN_ram_0008bce6(param_1 + 0x6058,0,0);
            FUN_ram_0008bda2(param_1 + 0x6058,auStack_18);
            FUN_ram_0008be6e(param_1 + 0x6058,0x1c);
          }
        }
      }
      else {
        iVar1 = FUN_ram_0009b82e(param_1 + 0x4b10);
        if (iVar1 == 0) {
          FUN_ram_0008be9c(param_1 + 0x6058,0x14);
          FUN_ram_0008ddc2(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
          FUN_ram_0009b926(param_1 + 0x4b10);
          FUN_ram_0008e186(param_1 + 0x6a0,3);
        }
        FUN_ram_0009b75c(param_1 + 0x4b10,param_4);
      }
    }
    else if (uVar2 < 4) {
      iVar1 = FUN_ram_0009cf66(param_1 + 0x5020);
      if (iVar1 == 0) {
        FUN_ram_0009d07a(param_1 + 0x5020);
        FUN_ram_0008be9c(param_1 + 0x6058,0x15);
        FUN_ram_0008ddc2(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
        FUN_ram_0008e186(param_1 + 0x6a0,4);
        uVar3 = FUN_ram_00097636();
        FUN_ram_0009a06c(uVar3,param_1,8);
      }
      else {
        FUN_ram_0009cf72(param_1 + 0x5020);
        FUN_ram_0008be9c(param_1 + 0x6058,0x11);
        FUN_ram_0008ddc2(param_1 + 0x6a0,0x140);
        FUN_ram_0008e186(param_1 + 0x6a0,0);
        menu_set_cursor(param_1 + 0x6a0,4);
        uVar3 = FUN_ram_00097636();
        FUN_ram_0009a06c(uVar3,param_1,8);
      }
      FUN_ram_0009ce56(param_1 + 0x5020,param_4);
    }
    else if (uVar2 == 4) {
      uVar3 = FUN_ram_0009e864();
      iVar1 = FUN_ram_0009e940(uVar3);
      uVar3 = FUN_ram_0009e864();
      FUN_ram_0009eb54(uVar3,iVar1 == 0);
    }
    else if (uVar2 == 5) {
      iVar1 = FUN_ram_0009c56a(param_1 + 0x5a1c);
      if (iVar1 == 0) {
        FUN_ram_0008be9c(param_1 + 0x6058,0x24);
        FUN_ram_0008ddc2(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
        FUN_ram_0009c62e(param_1 + 0x5a1c);
        FUN_ram_0008e186(param_1 + 0x6a0,5);
      }
      FUN_ram_0009c4ba(param_1 + 0x5a1c,param_4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009e352  addi -0x18,sp,sp
ram:0009e356  st.w lp,0x14[sp]
ram:0009e35a  st.w r28,0x10[sp]
ram:0009e35e  st.w r29,0xc[sp]
ram:0009e362  mov r6,r29
ram:0009e364  mov r7,r10
ram:0009e366  zxb r10
ram:0009e368  mov r9,r28
ram:0009e36a  zxb r28
ram:0009e36c  mov r28,r17
ram:0009e36e  addi -0xfe,r17,r0
ram:0009e372  be 0x0009e380
ram:0009e374  mov r28,r16
ram:0009e376  cmp r0,r16
ram:0009e378  bne 0x0009e3bc
ram:0009e37a  mov r10,r15
ram:0009e37c  cmp r0,r15
ram:0009e37e  bne 0x0009e3bc
ram:0009e380  LAB_ram_0009e380: movea 0x6058,r29,r6
ram:0009e384  movea 0x11,r0,r7
ram:0009e388  jarl 0x0008be9c,lp
ram:0009e38c  jarl 0x00039cee,lp
ram:0009e390  cmp r0,r10
ram:0009e392  be 0x0009e398
ram:0009e394  jr 0x0009e6cc
ram:0009e398  LAB_ram_0009e398: movea 0x6a0,r29,r6
ram:0009e39c  movea 0x140,r0,r7
ram:0009e3a0  jarl 0x0008ddc2,lp
ram:0009e3a4  movea 0x6a0,r29,r6
ram:0009e3a8  mov 0x0,r7
ram:0009e3aa  jarl 0x0008e186,lp
ram:0009e3ae  movea 0x6a0,r29,r6
ram:0009e3b2  mov 0x1,r7
ram:0009e3b4  jarl 0x0008ddda,lp
ram:0009e3b8  jr 0x0009e6cc
ram:0009e3bc  LAB_ram_0009e3bc: mov r29,r6
ram:0009e3be  mov r10,r14
ram:0009e3c0  mov r14,r7
ram:0009e3c2  mov r28,r13
ram:0009e3c4  mov r13,r8
ram:0009e3c6  movea 0xc,r29,r9
ram:0009e3ca  jarl 0x0009dff4,lp
ram:0009e3ce  ld.w 0xc[r29],r10
ram:0009e3d2  cmp 0x3,r10
ram:0009e3d4  bnc 0x0009e3e0
ram:0009e3d6  cmp 0x1,r10
ram:0009e3d8  bc 0x0009e3fa
ram:0009e3da  be 0x0009e44c
ram:0009e3dc  jr 0x0009e56a
ram:0009e3e0  LAB_ram_0009e3e0: cmp 0x4,r10
ram:0009e3e2  bnc 0x0009e3e8
ram:0009e3e4  jr 0x0009e5bc
ram:0009e3e8  LAB_ram_0009e3e8: bne 0x0009e3ee
ram:0009e3ea  jr 0x0009e65e
ram:0009e3ee  LAB_ram_0009e3ee: cmp 0x5,r10
ram:0009e3f0  bne 0x0009e3f6
ram:0009e3f2  jr 0x0009e67e
ram:0009e3f6  LAB_ram_0009e3f6: jr 0x0009e6cc
ram:0009e3fa  LAB_ram_0009e3fa: movea 0x6c4,r29,r6
ram:0009e3fe  jarl 0x0009b13e,lp
ram:0009e402  cmp r0,r10
ram:0009e404  bne 0x0009e43c
ram:0009e406  movea 0x6058,r29,r6
ram:0009e40a  movea 0x18,r0,r7
ram:0009e40e  jarl 0x0008be9c,lp
ram:0009e412  movea 0x6a0,r29,r6
ram:0009e416  ld.hu 0x6a8[r29],r12
ram:0009e41a  andi 0xfcff,r12,r11
ram:0009e41e  mov r11,r10
ram:0009e420  zxh r10
ram:0009e422  mov r10,r17
ram:0009e424  mov r17,r7
ram:0009e426  jarl 0x0008ddc2,lp
ram:0009e42a  movea 0x6c4,r29,r6
ram:0009e42e  jarl 0x0009b25c,lp
ram:0009e432  movea 0x6a0,r29,r6
ram:0009e436  mov 0x1,r7
ram:0009e438  jarl 0x0008e186,lp
ram:0009e43c  LAB_ram_0009e43c: movea 0x6c4,r29,r6
ram:0009e440  mov r28,r16
ram:0009e442  mov r16,r7
ram:0009e444  jarl 0x0009adba,lp
ram:0009e448  jr 0x0009e6cc
ram:0009e44c  LAB_ram_0009e44c: movea 0x11a4,r29,r6
ram:0009e450  jarl 0x0009bff8,lp
ram:0009e454  cmp r0,r10
ram:0009e456  bne 0x0009e4da
ram:0009e458  movea 0x11a4,r29,r6
ram:0009e45c  jarl 0x0009bbf6,lp
ram:0009e460  mov r10,r15
ram:0009e462  mov r15,r8
ram:0009e464  movea 0x0,sp,r6
ram:0009e468  mov 0xda1a8,r7
ram:0009e46e  jarl 0x000bcaae,lp
ram:0009e472  movea 0x6058,r29,r6
ram:0009e476  mov 0x0,r7
ram:0009e478  mov 0x0,r8
ram:0009e47a  jarl 0x0008bce6,lp
ram:0009e47e  movea 0x6058,r29,r6
ram:0009e482  movea 0x0,sp,r7
ram:0009e486  jarl 0x0008bda2,lp
ram:0009e48a  movea 0x6058,r29,r6
ram:0009e48e  movea 0x1c,r0,r7
ram:0009e492  jarl 0x0008be6e,lp
ram:0009e496  movea 0x6a0,r29,r6
ram:0009e49a  ld.hu 0x6a8[r29],r14
ram:0009e49e  andi 0xfcff,r14,r13
ram:0009e4a2  mov r13,r12
ram:0009e4a4  zxh r12
ram:0009e4a6  mov r12,r11
ram:0009e4a8  mov r11,r7
ram:0009e4aa  jarl 0x0008ddc2,lp
ram:0009e4ae  movea 0x11a4,r29,r6
ram:0009e4b2  jarl 0x0009bf8e,lp
ram:0009e4b6  movea 0x11a4,r29,r6
ram:0009e4ba  mov 0x0,r7
ram:0009e4bc  jarl 0x0008e8dc,lp
ram:0009e4c0  movea 0x6a0,r29,r6
ram:0009e4c4  mov 0x2,r7
ram:0009e4c6  jarl 0x0008e186,lp
ram:0009e4ca  movea 0x11a4,r29,r6
ram:0009e4ce  mov r28,r10
ram:0009e4d0  mov r10,r7
ram:0009e4d2  jarl 0x0009c124,lp
ram:0009e4d6  jr 0x0009e6cc
ram:0009e4da  LAB_ram_0009e4da: movea 0x11a4,r29,r6
ram:0009e4de  jarl 0x0009c004,lp
ram:0009e4e2  addi -0xff,r10,r0
ram:0009e4e6  bne 0x0009e528
ram:0009e4e8  movea 0x11a4,r29,r6
ram:0009e4ec  jarl 0x0009bfd0,lp
ram:0009e4f0  mov r29,r6
ram:0009e4f2  jarl 0x0009ddf2,lp
ram:0009e4f6  movea 0x6a0,r29,r6
ram:0009e4fa  movea 0x140,r0,r7
ram:0009e4fe  jarl 0x0008ddc2,lp
ram:0009e502  movea 0x6a0,r29,r6
ram:0009e506  mov 0x0,r7
ram:0009e508  jarl 0x0008e186,lp
ram:0009e50c  movea 0x6a0,r29,r6
ram:0009e510  mov 0x2,r7
ram:0009e512  jarl 0x0008ddda,lp
ram:0009e516  jarl 0x00097636,lp
ram:0009e51a  mov r10,r6
ram:0009e51c  mov r29,r7
ram:0009e51e  mov 0x2,r8
ram:0009e520  jarl 0x0009a06c,lp
ram:0009e524  jr 0x0009e6cc
ram:0009e528  LAB_ram_0009e528: movea 0x11a4,r29,r6
ram:0009e52c  jarl 0x0009bbf6,lp
ram:0009e530  mov r10,r17
ram:0009e532  mov r17,r8
ram:0009e534  movea 0x0,sp,r6
ram:0009e538  mov 0xda1a8,r7
ram:0009e53e  jarl 0x000bcaae,lp
ram:0009e542  movea 0x6058,r29,r6
ram:0009e546  mov 0x0,r7
ram:0009e548  mov 0x0,r8
ram:0009e54a  jarl 0x0008bce6,lp
ram:0009e54e  movea 0x6058,r29,r6
ram:0009e552  movea 0x0,sp,r7
ram:0009e556  jarl 0x0008bda2,lp
ram:0009e55a  movea 0x6058,r29,r6
ram:0009e55e  movea 0x1c,r0,r7
ram:0009e562  jarl 0x0008be6e,lp
ram:0009e566  jr 0x0009e6cc
ram:0009e56a  LAB_ram_0009e56a: movea 0x4b10,r29,r6
ram:0009e56e  jarl 0x0009b82e,lp
ram:0009e572  cmp r0,r10
ram:0009e574  bne 0x0009e5ac
ram:0009e576  movea 0x6058,r29,r6
ram:0009e57a  movea 0x14,r0,r7
ram:0009e57e  jarl 0x0008be9c,lp
ram:0009e582  movea 0x6a0,r29,r6
ram:0009e586  ld.hu 0x6a8[r29],r16
ram:0009e58a  andi 0xfcff,r16,r15
ram:0009e58e  mov r15,r14
ram:0009e590  zxh r14
ram:0009e592  mov r14,r13
ram:0009e594  mov r13,r7
ram:0009e596  jarl 0x0008ddc2,lp
ram:0009e59a  movea 0x4b10,r29,r6
ram:0009e59e  jarl 0x0009b926,lp
ram:0009e5a2  movea 0x6a0,r29,r6
ram:0009e5a6  mov 0x3,r7
ram:0009e5a8  jarl 0x0008e186,lp
ram:0009e5ac  LAB_ram_0009e5ac: movea 0x4b10,r29,r6
ram:0009e5b0  mov r28,r12
ram:0009e5b2  mov r12,r7
ram:0009e5b4  jarl 0x0009b75c,lp
ram:0009e5b8  jr 0x0009e6cc
ram:0009e5bc  LAB_ram_0009e5bc: movea 0x5020,r29,r6
ram:0009e5c0  jarl 0x0009cf66,lp
ram:0009e5c4  cmp r0,r10
ram:0009e5c6  bne 0x0009e60e
ram:0009e5c8  movea 0x5020,r29,r6
ram:0009e5cc  jarl 0x0009d07a,lp
ram:0009e5d0  movea 0x6058,r29,r6
ram:0009e5d4  movea 0x15,r0,r7
ram:0009e5d8  jarl 0x0008be9c,lp
ram:0009e5dc  movea 0x6a0,r29,r6
ram:0009e5e0  ld.hu 0x6a8[r29],r11
ram:0009e5e4  andi 0xfcff,r11,r10
ram:0009e5e8  mov r10,r17
ram:0009e5ea  zxh r17
ram:0009e5ec  mov r17,r16
ram:0009e5ee  mov r16,r7
ram:0009e5f0  jarl 0x0008ddc2,lp
ram:0009e5f4  movea 0x6a0,r29,r6
ram:0009e5f8  mov 0x4,r7
ram:0009e5fa  jarl 0x0008e186,lp
ram:0009e5fe  jarl 0x00097636,lp
ram:0009e602  mov r10,r6
ram:0009e604  mov r29,r7
ram:0009e606  mov 0x8,r8
ram:0009e608  jarl 0x0009a06c,lp
ram:0009e60c  br 0x0009e650
ram:0009e60e  LAB_ram_0009e60e: movea 0x5020,r29,r6
ram:0009e612  jarl 0x0009cf72,lp
ram:0009e616  movea 0x6058,r29,r6
ram:0009e61a  movea 0x11,r0,r7
ram:0009e61e  jarl 0x0008be9c,lp
ram:0009e622  movea 0x6a0,r29,r6
ram:0009e626  movea 0x140,r0,r7
ram:0009e62a  jarl 0x0008ddc2,lp
ram:0009e62e  movea 0x6a0,r29,r6
ram:0009e632  mov 0x0,r7
ram:0009e634  jarl 0x0008e186,lp
ram:0009e638  movea 0x6a0,r29,r6
ram:0009e63c  mov 0x4,r7
ram:0009e63e  jarl 0x0008ddda,lp
ram:0009e642  jarl 0x00097636,lp
ram:0009e646  mov r10,r6
ram:0009e648  mov r29,r7
ram:0009e64a  mov 0x8,r8
ram:0009e64c  jarl 0x0009a06c,lp
ram:0009e650  LAB_ram_0009e650: movea 0x5020,r29,r6
ram:0009e654  mov r28,r15
ram:0009e656  mov r15,r7
ram:0009e658  jarl 0x0009ce56,lp
ram:0009e65c  br 0x0009e6cc
ram:0009e65e  LAB_ram_0009e65e: jarl 0x0009e864,lp
ram:0009e662  mov r10,r6
ram:0009e664  jarl 0x0009e940,lp
ram:0009e668  cmp r0,r10
ram:0009e66a  setfe r10
ram:0009e66e  mov r10,r29
ram:0009e670  jarl 0x0009e864,lp
ram:0009e674  mov r10,r6
ram:0009e676  mov r29,r7
ram:0009e678  jarl 0x0009eb54,lp
ram:0009e67c  br 0x0009e6cc
ram:0009e67e  LAB_ram_0009e67e: movea 0x5a1c,r29,r6
ram:0009e682  jarl 0x0009c56a,lp
ram:0009e686  cmp r0,r10
ram:0009e688  bne 0x0009e6c0
ram:0009e68a  movea 0x6058,r29,r6
ram:0009e68e  movea 0x24,r0,r7
ram:0009e692  jarl 0x0008be9c,lp
ram:0009e696  movea 0x6a0,r29,r6
ram:0009e69a  ld.hu 0x6a8[r29],r14
ram:0009e69e  andi 0xfcff,r14,r13
ram:0009e6a2  mov r13,r12
ram:0009e6a4  zxh r12
ram:0009e6a6  mov r12,r11
ram:0009e6a8  mov r11,r7
ram:0009e6aa  jarl 0x0008ddc2,lp
ram:0009e6ae  movea 0x5a1c,r29,r6
ram:0009e6b2  jarl 0x0009c62e,lp
ram:0009e6b6  movea 0x6a0,r29,r6
ram:0009e6ba  mov 0x5,r7
ram:0009e6bc  jarl 0x0008e186,lp
ram:0009e6c0  LAB_ram_0009e6c0: movea 0x5a1c,r29,r6
ram:0009e6c4  mov r28,r10
ram:0009e6c6  mov r10,r7
ram:0009e6c8  jarl 0x0009c4ba,lp
ram:0009e6cc  LAB_ram_0009e6cc: ld.w 0x14[sp],lp
ram:0009e6d0  ld.w 0xc[sp],r29
ram:0009e6d4  ld.w 0x10[sp],r28
ram:0009e6d8  addi 0x18,sp,sp
ram:0009e6dc  jmp [lp]
*/
