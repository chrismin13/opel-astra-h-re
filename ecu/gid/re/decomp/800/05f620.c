// FUN_ram_0005f620 @ ram:0005f620  (1090 bytes)

undefined4 FUN_ram_0005f620(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uStack_d;
  
  uStack_d = DAT_ram_000d03b5;
  if (*(char *)(param_1 + 0x39) == '\0') {
    bVar2 = *(byte *)(param_1 + 0x38);
    if (bVar2 < 5) {
      if (bVar2 == 0) goto LAB_ram_0005f8c2;
      if (bVar2 == 1) {
        FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        FUN_ram_0005f4f4(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 0x36),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x27),
                         (int)(short)(*(short *)(param_1 + 0x10) + 0x9a),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x59));
        FUN_ram_0005f492();
        return 1;
      }
      if (bVar2 == 3) {
        uVar1 = 0xffffff;
        if (*(char *)(param_1 + 0x3a) == '\0') {
          uVar1 = 0;
        }
        FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        FUN_ram_00068a28(param_1,uVar1);
        FUN_ram_0005f4f4(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (int)(short)(*(short *)(param_1 + 0x10) + 0xcf),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x7f));
        FUN_ram_0005f492();
        return 1;
      }
    }
    else {
      if (bVar2 < 6) {
        FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        bVar2 = 0;
        do {
          FUN_ram_00068cb0(param_1,0,bVar2,0xd0,bVar2);
          bVar2 = bVar2 + 2;
        } while (bVar2 < 0x80);
        return 1;
      }
      if (bVar2 == 6) {
        FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        bVar2 = 1;
        do {
          FUN_ram_00068cb0(param_1,0,bVar2,0xd0,bVar2);
          bVar2 = bVar2 + 2;
        } while (bVar2 < 0x80);
        return 1;
      }
      if (bVar2 == 7) {
        FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        FUN_ram_00068a28(param_1,0xffffff);
        FUN_ram_0005f4f4(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (int)(short)(*(short *)(param_1 + 0x10) + 0xd0),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x20));
        FUN_ram_0005f492();
        FUN_ram_0005f4f4(param_1,(int)*(short *)(param_1 + 0x10),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x40),
                         (int)(short)(*(short *)(param_1 + 0x10) + 0xd0),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x60));
        FUN_ram_0005f492();
        FUN_ram_00068cb0(param_1,0x1d,0x30,0xb3,0x30);
        FUN_ram_00068cb0(param_1,0x1d,0x70,0xb3,0x70);
        FUN_ram_00068a28(param_1,0);
        FUN_ram_00068cb0(param_1,0x1d,0x10,0xb3,0x10);
        FUN_ram_00068cb0(param_1,0x1d,0x50,0xb3,0x50);
        FUN_ram_00068a28(param_1,0xffffff);
        return 1;
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0x39) != '\x01') {
      uVar1 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar1,2);
      log_printf("CTestScreen::SetScreen was called with parameter screenType %x, out of bounds.",
                 *(undefined1 *)(param_1 + 0x39));
      return 1;
    }
    bVar2 = *(byte *)(param_1 + 0x38);
    if (bVar2 < 4) {
      if (bVar2 == 0) {
LAB_ram_0005f8c2:
        FUN_ram_0005f5d6(param_1);
        return 1;
      }
      if (bVar2 == 1) {
        uStack_d = 0;
        FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        cs_post_message(0xaf,&uStack_d,1);
        return 1;
      }
      if (bVar2 == 2) {
        uStack_d = 1;
        FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        cs_post_message(0xaf,&uStack_d,1);
        return 1;
      }
    }
    else {
      if (bVar2 == 4) {
        uStack_d = 1;
        FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        cs_post_message(0xaf,&uStack_d,1);
        FUN_ram_0005f51a(param_1);
        return 1;
      }
      if (bVar2 == 8) {
        uStack_d = 0;
        FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        cs_post_message(0xaf,&uStack_d,1);
        FUN_ram_0005f51a(param_1);
        return 1;
      }
      if (bVar2 == 0x10) {
        uStack_d = 1;
        FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        cs_post_message(0xaf,&uStack_d,1);
        FUN_ram_00068a28(param_1,0xffffff);
        FUN_ram_0005f4f4(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (int)(short)(*(short *)(param_1 + 0x10) + 0xcf),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x7f));
        FUN_ram_0005f492();
        return 1;
      }
    }
  }
  uVar1 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar1,2);
  log_printf("CTestScreen::SetScreen was called with parameter screen %x, out of bounds. Screentype: %x"
             ,*(undefined1 *)(param_1 + 0x38),*(undefined1 *)(param_1 + 0x39));
  return 1;
}


/* ---- disassembly ----
ram:0005f620  addi -0x14,sp,sp
ram:0005f624  st.w lp,0x10[sp]
ram:0005f628  movhi 0xd,r0,r17
ram:0005f62c  st.w r28,0xc[sp]
ram:0005f630  st.w r29,0x8[sp]
ram:0005f634  ld.bu 0x3b5[r17],r17
ram:0005f638  mov r6,r29
ram:0005f63a  ld.bu 0x39[r29],r10
ram:0005f63e  st.b r17,0x7[sp]
ram:0005f642  cmp 0x1,r10
ram:0005f644  bc 0x0005f650
ram:0005f646  bne 0x0005f64c
ram:0005f648  jr 0x0005f89a
ram:0005f64c  LAB_ram_0005f64c: jr 0x0005fa34
ram:0005f650  LAB_ram_0005f650: ld.bu 0x38[r29],r10
ram:0005f654  cmp 0x5,r10
ram:0005f656  bnc 0x0005f66a
ram:0005f658  cmp 0x1,r10
ram:0005f65a  bnc 0x0005f660
ram:0005f65c  jr 0x0005f8c2
ram:0005f660  LAB_ram_0005f660: be 0x0005f680
ram:0005f662  cmp 0x3,r10
ram:0005f664  be 0x0005f6d2
ram:0005f666  jr 0x0005fa14
ram:0005f66a  LAB_ram_0005f66a: cmp 0x6,r10
ram:0005f66c  bc 0x0005f730
ram:0005f66e  bne 0x0005f674
ram:0005f670  jr 0x0005f772
ram:0005f674  LAB_ram_0005f674: cmp 0x7,r10
ram:0005f676  bne 0x0005f67c
ram:0005f678  jr 0x0005f7b4
ram:0005f67c  LAB_ram_0005f67c: jr 0x0005fa14
ram:0005f680  LAB_ram_0005f680: ld.hu 0x14[r29],r16
ram:0005f684  ld.h 0x10[r29],r6
ram:0005f688  ld.h 0x12[r29],r7
ram:0005f68c  ld.hu 0x16[r29],r13
ram:0005f690  add r6,r16
ram:0005f692  addi -0x1,r16,r8
ram:0005f696  add r7,r13
ram:0005f698  addi -0x1,r13,r9
ram:0005f69c  jarl 0x000b732a,lp
ram:0005f6a0  ld.h 0x10[r29],r11
ram:0005f6a4  ld.h 0x12[r29],r13
ram:0005f6a8  mov r29,r6
ram:0005f6aa  addi 0x9a,r11,r9
ram:0005f6ae  addi 0x36,r11,r7
ram:0005f6b2  sxh r7
ram:0005f6b4  addi 0x27,r13,r8
ram:0005f6b8  sxh r8
ram:0005f6ba  sxh r9
ram:0005f6bc  addi 0x59,r13,r17
ram:0005f6c0  sxh r17
ram:0005f6c2  st.w r17,0x0[sp]
ram:0005f6c6  jarl 0x0005f4f4,lp
ram:0005f6ca  jarl 0x0005f492,lp
ram:0005f6ce  jr 0x0005fa4e
ram:0005f6d2  LAB_ram_0005f6d2: ld.bu 0x3a[r29],r10
ram:0005f6d6  mov 0xffffff,r28
ram:0005f6dc  cmp r0,r10
ram:0005f6de  bne 0x0005f6e2
ram:0005f6e0  mov r10,r28
ram:0005f6e2  LAB_ram_0005f6e2: ld.hu 0x14[r29],r13
ram:0005f6e6  ld.h 0x10[r29],r6
ram:0005f6ea  ld.h 0x12[r29],r7
ram:0005f6ee  ld.hu 0x16[r29],r10
ram:0005f6f2  add r6,r13
ram:0005f6f4  addi -0x1,r13,r8
ram:0005f6f8  add r7,r10
ram:0005f6fa  addi -0x1,r10,r9
ram:0005f6fe  jarl 0x000b732a,lp
ram:0005f702  mov r29,r6
ram:0005f704  mov r28,r7
ram:0005f706  jarl 0x00068a28,lp
ram:0005f70a  ld.h 0x10[r29],r7
ram:0005f70e  ld.h 0x12[r29],r8
ram:0005f712  mov r29,r6
ram:0005f714  addi 0xcf,r7,r9
ram:0005f718  sxh r9
ram:0005f71a  addi 0x7f,r8,r17
ram:0005f71e  sxh r17
ram:0005f720  st.w r17,0x0[sp]
ram:0005f724  jarl 0x0005f4f4,lp
ram:0005f728  jarl 0x0005f492,lp
ram:0005f72c  jr 0x0005fa4e
ram:0005f730  LAB_ram_0005f730: ld.hu 0x14[r29],r13
ram:0005f734  ld.h 0x10[r29],r6
ram:0005f738  ld.h 0x12[r29],r7
ram:0005f73c  ld.hu 0x16[r29],r10
ram:0005f740  add r6,r13
ram:0005f742  addi -0x1,r13,r8
ram:0005f746  add r7,r10
ram:0005f748  addi -0x1,r10,r9
ram:0005f74c  jarl 0x000b732a,lp
ram:0005f750  mov 0x0,r28
ram:0005f752  LAB_ram_0005f752: mov r29,r6
ram:0005f754  mov r28,r8
ram:0005f756  st.w r28,0x0[sp]
ram:0005f75a  mov 0x0,r7
ram:0005f75c  movea 0xd0,r0,r9
ram:0005f760  jarl 0x00068cb0,lp
ram:0005f764  add 0x2,r28
ram:0005f766  zxb r28
ram:0005f768  addi -0x80,r28,r0
ram:0005f76c  bnc 0x0005f752
ram:0005f76e  jr 0x0005fa4e
ram:0005f772  LAB_ram_0005f772: ld.hu 0x14[r29],r10
ram:0005f776  ld.h 0x10[r29],r6
ram:0005f77a  ld.h 0x12[r29],r7
ram:0005f77e  ld.hu 0x16[r29],r15
ram:0005f782  add r6,r10
ram:0005f784  addi -0x1,r10,r8
ram:0005f788  add r7,r15
ram:0005f78a  addi -0x1,r15,r9
ram:0005f78e  jarl 0x000b732a,lp
ram:0005f792  mov 0x1,r28
ram:0005f794  LAB_ram_0005f794: mov r29,r6
ram:0005f796  mov r28,r8
ram:0005f798  st.w r28,0x0[sp]
ram:0005f79c  mov 0x0,r7
ram:0005f79e  movea 0xd0,r0,r9
ram:0005f7a2  jarl 0x00068cb0,lp
ram:0005f7a6  add 0x2,r28
ram:0005f7a8  zxb r28
ram:0005f7aa  addi -0x80,r28,r0
ram:0005f7ae  bnc 0x0005f794
ram:0005f7b0  jr 0x0005fa4e
ram:0005f7b4  LAB_ram_0005f7b4: ld.hu 0x14[r29],r15
ram:0005f7b8  ld.h 0x10[r29],r6
ram:0005f7bc  ld.h 0x12[r29],r7
ram:0005f7c0  ld.hu 0x16[r29],r12
ram:0005f7c4  add r6,r15
ram:0005f7c6  addi -0x1,r15,r8
ram:0005f7ca  add r7,r12
ram:0005f7cc  addi -0x1,r12,r9
ram:0005f7d0  jarl 0x000b732a,lp
ram:0005f7d4  mov r29,r6
ram:0005f7d6  mov 0xffffff,r7
ram:0005f7dc  jarl 0x00068a28,lp
ram:0005f7e0  ld.h 0x10[r29],r7
ram:0005f7e4  ld.h 0x12[r29],r8
ram:0005f7e8  mov r29,r6
ram:0005f7ea  addi 0xd0,r7,r9
ram:0005f7ee  sxh r9
ram:0005f7f0  addi 0x20,r8,r11
ram:0005f7f4  sxh r11
ram:0005f7f6  st.w r11,0x0[sp]
ram:0005f7fa  jarl 0x0005f4f4,lp
ram:0005f7fe  jarl 0x0005f492,lp
ram:0005f802  ld.h 0x12[r29],r10
ram:0005f806  mov r29,r6
ram:0005f808  ld.h 0x10[r29],r7
ram:0005f80c  addi 0x60,r10,r15
ram:0005f810  addi 0x40,r10,r8
ram:0005f814  sxh r8
ram:0005f816  addi 0xd0,r7,r9
ram:0005f81a  sxh r9
ram:0005f81c  sxh r15
ram:0005f81e  st.w r15,0x0[sp]
ram:0005f822  jarl 0x0005f4f4,lp
ram:0005f826  jarl 0x0005f492,lp
ram:0005f82a  mov r29,r6
ram:0005f82c  movea 0x30,r0,r8
ram:0005f830  st.w r8,0x0[sp]
ram:0005f834  movea 0x1d,r0,r7
ram:0005f838  movea 0xb3,r0,r9
ram:0005f83c  jarl 0x00068cb0,lp
ram:0005f840  mov r29,r6
ram:0005f842  movea 0x70,r0,r8
ram:0005f846  st.w r8,0x0[sp]
ram:0005f84a  movea 0x1d,r0,r7
ram:0005f84e  movea 0xb3,r0,r9
ram:0005f852  jarl 0x00068cb0,lp
ram:0005f856  mov r29,r6
ram:0005f858  mov 0x0,r7
ram:0005f85a  jarl 0x00068a28,lp
ram:0005f85e  mov r29,r6
ram:0005f860  movea 0x10,r0,r8
ram:0005f864  st.w r8,0x0[sp]
ram:0005f868  movea 0x1d,r0,r7
ram:0005f86c  movea 0xb3,r0,r9
ram:0005f870  jarl 0x00068cb0,lp
ram:0005f874  mov r29,r6
ram:0005f876  movea 0x50,r0,r8
ram:0005f87a  st.w r8,0x0[sp]
ram:0005f87e  movea 0x1d,r0,r7
ram:0005f882  movea 0xb3,r0,r9
ram:0005f886  jarl 0x00068cb0,lp
ram:0005f88a  mov r29,r6
ram:0005f88c  mov 0xffffff,r7
ram:0005f892  jarl 0x00068a28,lp
ram:0005f896  jr 0x0005fa4e
ram:0005f89a  LAB_ram_0005f89a: ld.bu 0x38[r29],r10
ram:0005f89e  cmp 0x4,r10
ram:0005f8a0  bnc 0x0005f8b0
ram:0005f8a2  cmp 0x1,r10
ram:0005f8a4  bc 0x0005f8c2
ram:0005f8a6  be 0x0005f8cc
ram:0005f8a8  cmp 0x2,r10
ram:0005f8aa  be 0x0005f902
ram:0005f8ac  jr 0x0005fa14
ram:0005f8b0  LAB_ram_0005f8b0: cmp 0x4,r10
ram:0005f8b2  be 0x0005f93a
ram:0005f8b4  cmp 0x8,r10
ram:0005f8b6  be 0x0005f976
ram:0005f8b8  addi -0x10,r10,r0
ram:0005f8bc  be 0x0005f9b0
ram:0005f8be  jr 0x0005fa14
ram:0005f8c2  LAB_ram_0005f8c2: mov r29,r6
ram:0005f8c4  jarl 0x0005f5d6,lp
ram:0005f8c8  jr 0x0005fa4e
ram:0005f8cc  LAB_ram_0005f8cc: ld.hu 0x14[r29],r16
ram:0005f8d0  ld.h 0x10[r29],r6
ram:0005f8d4  ld.h 0x12[r29],r7
ram:0005f8d8  ld.hu 0x16[r29],r13
ram:0005f8dc  add r6,r16
ram:0005f8de  addi -0x1,r16,r8
ram:0005f8e2  st.b r0,0x7[sp]
ram:0005f8e6  add r7,r13
ram:0005f8e8  addi -0x1,r13,r9
ram:0005f8ec  jarl 0x000b732a,lp
ram:0005f8f0  movea 0xaf,r0,r6
ram:0005f8f4  movea 0x7,sp,r7
ram:0005f8f8  mov 0x1,r8
ram:0005f8fa  jarl 0x0003a4e6,lp
ram:0005f8fe  jr 0x0005fa4e
ram:0005f902  LAB_ram_0005f902: ld.hu 0x14[r29],r17
ram:0005f906  ld.h 0x10[r29],r6
ram:0005f90a  mov 0x1,r10
ram:0005f90c  ld.h 0x12[r29],r7
ram:0005f910  ld.hu 0x16[r29],r14
ram:0005f914  add r6,r17
ram:0005f916  addi -0x1,r17,r8
ram:0005f91a  st.b r10,0x7[sp]
ram:0005f91e  add r7,r14
ram:0005f920  addi -0x1,r14,r9
ram:0005f924  jarl 0x000b732a,lp
ram:0005f928  movea 0xaf,r0,r6
ram:0005f92c  movea 0x7,sp,r7
ram:0005f930  mov 0x1,r8
ram:0005f932  jarl 0x0003a4e6,lp
ram:0005f936  jr 0x0005fa4e
ram:0005f93a  LAB_ram_0005f93a: ld.hu 0x14[r29],r10
ram:0005f93e  ld.h 0x10[r29],r6
ram:0005f942  mov 0x1,r11
ram:0005f944  ld.h 0x12[r29],r7
ram:0005f948  ld.hu 0x16[r29],r15
ram:0005f94c  add r6,r10
ram:0005f94e  addi -0x1,r10,r8
ram:0005f952  st.b r11,0x7[sp]
ram:0005f956  add r7,r15
ram:0005f958  addi -0x1,r15,r9
ram:0005f95c  jarl 0x000b732a,lp
ram:0005f960  movea 0xaf,r0,r6
ram:0005f964  movea 0x7,sp,r7
ram:0005f968  mov 0x1,r8
ram:0005f96a  jarl 0x0003a4e6,lp
ram:0005f96e  mov r29,r6
ram:0005f970  jarl 0x0005f51a,lp
ram:0005f974  br 0x0005fa4e
ram:0005f976  LAB_ram_0005f976: ld.hu 0x14[r29],r12
ram:0005f97a  ld.h 0x10[r29],r6
ram:0005f97e  ld.h 0x12[r29],r7
ram:0005f982  ld.hu 0x16[r29],r17
ram:0005f986  add r6,r12
ram:0005f988  addi -0x1,r12,r8
ram:0005f98c  st.b r0,0x7[sp]
ram:0005f990  add r7,r17
ram:0005f992  addi -0x1,r17,r9
ram:0005f996  jarl 0x000b732a,lp
ram:0005f99a  movea 0xaf,r0,r6
ram:0005f99e  movea 0x7,sp,r7
ram:0005f9a2  mov 0x1,r8
ram:0005f9a4  jarl 0x0003a4e6,lp
ram:0005f9a8  mov r29,r6
ram:0005f9aa  jarl 0x0005f51a,lp
ram:0005f9ae  br 0x0005fa4e
ram:0005f9b0  LAB_ram_0005f9b0: ld.hu 0x14[r29],r13
ram:0005f9b4  ld.h 0x10[r29],r6
ram:0005f9b8  mov 0x1,r14
ram:0005f9ba  ld.h 0x12[r29],r7
ram:0005f9be  ld.hu 0x16[r29],r10
ram:0005f9c2  add r6,r13
ram:0005f9c4  addi -0x1,r13,r8
ram:0005f9c8  st.b r14,0x7[sp]
ram:0005f9cc  add r7,r10
ram:0005f9ce  addi -0x1,r10,r9
ram:0005f9d2  jarl 0x000b732a,lp
ram:0005f9d6  movea 0xaf,r0,r6
ram:0005f9da  movea 0x7,sp,r7
ram:0005f9de  mov 0x1,r8
ram:0005f9e0  jarl 0x0003a4e6,lp
ram:0005f9e4  mov r29,r6
ram:0005f9e6  mov 0xffffff,r7
ram:0005f9ec  jarl 0x00068a28,lp
ram:0005f9f0  ld.h 0x10[r29],r7
ram:0005f9f4  mov r29,r6
ram:0005f9f6  ld.h 0x12[r29],r8
ram:0005f9fa  addi 0xcf,r7,r9
ram:0005f9fe  sxh r9
ram:0005fa00  addi 0x7f,r8,r17
ram:0005fa04  sxh r17
ram:0005fa06  st.w r17,0x0[sp]
ram:0005fa0a  jarl 0x0005f4f4,lp
ram:0005fa0e  jarl 0x0005f492,lp
ram:0005fa12  br 0x0005fa4e
ram:0005fa14  LAB_ram_0005fa14: jarl 0x00050d76,lp
ram:0005fa18  mov r10,r6
ram:0005fa1a  mov 0x2,r7
ram:0005fa1c  jarl 0x0002ed06,lp
ram:0005fa20  ld.bu 0x38[r29],r7
ram:0005fa24  ld.bu 0x39[r29],r8
ram:0005fa28  mov 0xd03b8,r6
ram:0005fa2e  jarl 0x0002ed62,lp
ram:0005fa32  br 0x0005fa4e
ram:0005fa34  LAB_ram_0005fa34: jarl 0x00050d76,lp
ram:0005fa38  mov r10,r6
ram:0005fa3a  mov 0x2,r7
ram:0005fa3c  jarl 0x0002ed06,lp
ram:0005fa40  ld.bu 0x39[r29],r7
ram:0005fa44  mov 0xd0414,r6
ram:0005fa4a  jarl 0x0002ed62,lp
ram:0005fa4e  LAB_ram_0005fa4e: ld.w 0x10[sp],lp
ram:0005fa52  ld.w 0x8[sp],r29
ram:0005fa56  ld.w 0xc[sp],r28
ram:0005fa5a  mov 0x1,r10
ram:0005fa5c  addi 0x14,sp,sp
ram:0005fa60  jmp [lp]
*/
