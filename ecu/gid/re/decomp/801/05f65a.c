// FUN_ram_0005f65a @ ram:0005f65a  (1090 bytes)

undefined4 FUN_ram_0005f65a(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uStack_d;
  
  uStack_d = DAT_ram_000d13d9;
  if (*(char *)(param_1 + 0x39) == '\0') {
    bVar2 = *(byte *)(param_1 + 0x38);
    if (bVar2 < 5) {
      if (bVar2 == 0) goto LAB_ram_0005f8fc;
      if (bVar2 == 1) {
        FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        FUN_ram_0005f52e(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 0x36),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x27),
                         (int)(short)(*(short *)(param_1 + 0x10) + 0x9a),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x59));
        FUN_ram_0005f4cc();
        return 1;
      }
      if (bVar2 == 3) {
        uVar1 = 0xffffff;
        if (*(char *)(param_1 + 0x3a) == '\0') {
          uVar1 = 0;
        }
        FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        FUN_ram_00068a62(param_1,uVar1);
        FUN_ram_0005f52e(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (int)(short)(*(short *)(param_1 + 0x10) + 0xcf),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x7f));
        FUN_ram_0005f4cc();
        return 1;
      }
    }
    else {
      if (bVar2 < 6) {
        FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        bVar2 = 0;
        do {
          FUN_ram_00068cea(param_1,0,bVar2,0xd0,bVar2);
          bVar2 = bVar2 + 2;
        } while (bVar2 < 0x80);
        return 1;
      }
      if (bVar2 == 6) {
        FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        bVar2 = 1;
        do {
          FUN_ram_00068cea(param_1,0,bVar2,0xd0,bVar2);
          bVar2 = bVar2 + 2;
        } while (bVar2 < 0x80);
        return 1;
      }
      if (bVar2 == 7) {
        FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        FUN_ram_00068a62(param_1,0xffffff);
        FUN_ram_0005f52e(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (int)(short)(*(short *)(param_1 + 0x10) + 0xd0),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x20));
        FUN_ram_0005f4cc();
        FUN_ram_0005f52e(param_1,(int)*(short *)(param_1 + 0x10),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x40),
                         (int)(short)(*(short *)(param_1 + 0x10) + 0xd0),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x60));
        FUN_ram_0005f4cc();
        FUN_ram_00068cea(param_1,0x1d,0x30,0xb3,0x30);
        FUN_ram_00068cea(param_1,0x1d,0x70,0xb3,0x70);
        FUN_ram_00068a62(param_1,0);
        FUN_ram_00068cea(param_1,0x1d,0x10,0xb3,0x10);
        FUN_ram_00068cea(param_1,0x1d,0x50,0xb3,0x50);
        FUN_ram_00068a62(param_1,0xffffff);
        return 1;
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0x39) != '\x01') {
      uVar1 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar1,2);
      log_printf("CTestScreen::SetScreen was called with parameter screenType %x, out of bounds.",
                 *(undefined1 *)(param_1 + 0x39));
      return 1;
    }
    bVar2 = *(byte *)(param_1 + 0x38);
    if (bVar2 < 4) {
      if (bVar2 == 0) {
LAB_ram_0005f8fc:
        FUN_ram_0005f610(param_1);
        return 1;
      }
      if (bVar2 == 1) {
        uStack_d = 0;
        FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        cs_post_message(0xaf,&uStack_d,1);
        return 1;
      }
      if (bVar2 == 2) {
        uStack_d = 1;
        FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        cs_post_message(0xaf,&uStack_d,1);
        return 1;
      }
    }
    else {
      if (bVar2 == 4) {
        uStack_d = 1;
        FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        cs_post_message(0xaf,&uStack_d,1);
        FUN_ram_0005f554(param_1);
        return 1;
      }
      if (bVar2 == 8) {
        uStack_d = 0;
        FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        cs_post_message(0xaf,&uStack_d,1);
        FUN_ram_0005f554(param_1);
        return 1;
      }
      if (bVar2 == 0x10) {
        uStack_d = 1;
        FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                         (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        cs_post_message(0xaf,&uStack_d,1);
        FUN_ram_00068a62(param_1,0xffffff);
        FUN_ram_0005f52e(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                         (int)(short)(*(short *)(param_1 + 0x10) + 0xcf),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0x7f));
        FUN_ram_0005f4cc();
        return 1;
      }
    }
  }
  uVar1 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar1,2);
  log_printf("CTestScreen::SetScreen was called with parameter screen %x, out of bounds. Screentype: %x"
             ,*(undefined1 *)(param_1 + 0x38),*(undefined1 *)(param_1 + 0x39));
  return 1;
}


/* ---- disassembly ----
ram:0005f65a  addi -0x14,sp,sp
ram:0005f65e  st.w lp,0x10[sp]
ram:0005f662  movhi 0xd,r0,r17
ram:0005f666  st.w r28,0xc[sp]
ram:0005f66a  st.w r29,0x8[sp]
ram:0005f66e  ld.bu 0x13d9[r17],r17
ram:0005f672  mov r6,r29
ram:0005f674  ld.bu 0x39[r29],r10
ram:0005f678  st.b r17,0x7[sp]
ram:0005f67c  cmp 0x1,r10
ram:0005f67e  bc 0x0005f68a
ram:0005f680  bne 0x0005f686
ram:0005f682  jr 0x0005f8d4
ram:0005f686  LAB_ram_0005f686: jr 0x0005fa6e
ram:0005f68a  LAB_ram_0005f68a: ld.bu 0x38[r29],r10
ram:0005f68e  cmp 0x5,r10
ram:0005f690  bnc 0x0005f6a4
ram:0005f692  cmp 0x1,r10
ram:0005f694  bnc 0x0005f69a
ram:0005f696  jr 0x0005f8fc
ram:0005f69a  LAB_ram_0005f69a: be 0x0005f6ba
ram:0005f69c  cmp 0x3,r10
ram:0005f69e  be 0x0005f70c
ram:0005f6a0  jr 0x0005fa4e
ram:0005f6a4  LAB_ram_0005f6a4: cmp 0x6,r10
ram:0005f6a6  bc 0x0005f76a
ram:0005f6a8  bne 0x0005f6ae
ram:0005f6aa  jr 0x0005f7ac
ram:0005f6ae  LAB_ram_0005f6ae: cmp 0x7,r10
ram:0005f6b0  bne 0x0005f6b6
ram:0005f6b2  jr 0x0005f7ee
ram:0005f6b6  LAB_ram_0005f6b6: jr 0x0005fa4e
ram:0005f6ba  LAB_ram_0005f6ba: ld.hu 0x14[r29],r16
ram:0005f6be  ld.h 0x10[r29],r6
ram:0005f6c2  ld.h 0x12[r29],r7
ram:0005f6c6  ld.hu 0x16[r29],r13
ram:0005f6ca  add r6,r16
ram:0005f6cc  addi -0x1,r16,r8
ram:0005f6d0  add r7,r13
ram:0005f6d2  addi -0x1,r13,r9
ram:0005f6d6  jarl 0x000b81ea,lp
ram:0005f6da  ld.h 0x10[r29],r11
ram:0005f6de  ld.h 0x12[r29],r13
ram:0005f6e2  mov r29,r6
ram:0005f6e4  addi 0x9a,r11,r9
ram:0005f6e8  addi 0x36,r11,r7
ram:0005f6ec  sxh r7
ram:0005f6ee  addi 0x27,r13,r8
ram:0005f6f2  sxh r8
ram:0005f6f4  sxh r9
ram:0005f6f6  addi 0x59,r13,r17
ram:0005f6fa  sxh r17
ram:0005f6fc  st.w r17,0x0[sp]
ram:0005f700  jarl 0x0005f52e,lp
ram:0005f704  jarl 0x0005f4cc,lp
ram:0005f708  jr 0x0005fa88
ram:0005f70c  LAB_ram_0005f70c: ld.bu 0x3a[r29],r10
ram:0005f710  mov 0xffffff,r28
ram:0005f716  cmp r0,r10
ram:0005f718  bne 0x0005f71c
ram:0005f71a  mov r10,r28
ram:0005f71c  LAB_ram_0005f71c: ld.hu 0x14[r29],r13
ram:0005f720  ld.h 0x10[r29],r6
ram:0005f724  ld.h 0x12[r29],r7
ram:0005f728  ld.hu 0x16[r29],r10
ram:0005f72c  add r6,r13
ram:0005f72e  addi -0x1,r13,r8
ram:0005f732  add r7,r10
ram:0005f734  addi -0x1,r10,r9
ram:0005f738  jarl 0x000b81ea,lp
ram:0005f73c  mov r29,r6
ram:0005f73e  mov r28,r7
ram:0005f740  jarl 0x00068a62,lp
ram:0005f744  ld.h 0x10[r29],r7
ram:0005f748  ld.h 0x12[r29],r8
ram:0005f74c  mov r29,r6
ram:0005f74e  addi 0xcf,r7,r9
ram:0005f752  sxh r9
ram:0005f754  addi 0x7f,r8,r17
ram:0005f758  sxh r17
ram:0005f75a  st.w r17,0x0[sp]
ram:0005f75e  jarl 0x0005f52e,lp
ram:0005f762  jarl 0x0005f4cc,lp
ram:0005f766  jr 0x0005fa88
ram:0005f76a  LAB_ram_0005f76a: ld.hu 0x14[r29],r13
ram:0005f76e  ld.h 0x10[r29],r6
ram:0005f772  ld.h 0x12[r29],r7
ram:0005f776  ld.hu 0x16[r29],r10
ram:0005f77a  add r6,r13
ram:0005f77c  addi -0x1,r13,r8
ram:0005f780  add r7,r10
ram:0005f782  addi -0x1,r10,r9
ram:0005f786  jarl 0x000b81ea,lp
ram:0005f78a  mov 0x0,r28
ram:0005f78c  LAB_ram_0005f78c: mov r29,r6
ram:0005f78e  mov r28,r8
ram:0005f790  st.w r28,0x0[sp]
ram:0005f794  mov 0x0,r7
ram:0005f796  movea 0xd0,r0,r9
ram:0005f79a  jarl 0x00068cea,lp
ram:0005f79e  add 0x2,r28
ram:0005f7a0  zxb r28
ram:0005f7a2  addi -0x80,r28,r0
ram:0005f7a6  bnc 0x0005f78c
ram:0005f7a8  jr 0x0005fa88
ram:0005f7ac  LAB_ram_0005f7ac: ld.hu 0x14[r29],r10
ram:0005f7b0  ld.h 0x10[r29],r6
ram:0005f7b4  ld.h 0x12[r29],r7
ram:0005f7b8  ld.hu 0x16[r29],r15
ram:0005f7bc  add r6,r10
ram:0005f7be  addi -0x1,r10,r8
ram:0005f7c2  add r7,r15
ram:0005f7c4  addi -0x1,r15,r9
ram:0005f7c8  jarl 0x000b81ea,lp
ram:0005f7cc  mov 0x1,r28
ram:0005f7ce  LAB_ram_0005f7ce: mov r29,r6
ram:0005f7d0  mov r28,r8
ram:0005f7d2  st.w r28,0x0[sp]
ram:0005f7d6  mov 0x0,r7
ram:0005f7d8  movea 0xd0,r0,r9
ram:0005f7dc  jarl 0x00068cea,lp
ram:0005f7e0  add 0x2,r28
ram:0005f7e2  zxb r28
ram:0005f7e4  addi -0x80,r28,r0
ram:0005f7e8  bnc 0x0005f7ce
ram:0005f7ea  jr 0x0005fa88
ram:0005f7ee  LAB_ram_0005f7ee: ld.hu 0x14[r29],r15
ram:0005f7f2  ld.h 0x10[r29],r6
ram:0005f7f6  ld.h 0x12[r29],r7
ram:0005f7fa  ld.hu 0x16[r29],r12
ram:0005f7fe  add r6,r15
ram:0005f800  addi -0x1,r15,r8
ram:0005f804  add r7,r12
ram:0005f806  addi -0x1,r12,r9
ram:0005f80a  jarl 0x000b81ea,lp
ram:0005f80e  mov r29,r6
ram:0005f810  mov 0xffffff,r7
ram:0005f816  jarl 0x00068a62,lp
ram:0005f81a  ld.h 0x10[r29],r7
ram:0005f81e  ld.h 0x12[r29],r8
ram:0005f822  mov r29,r6
ram:0005f824  addi 0xd0,r7,r9
ram:0005f828  sxh r9
ram:0005f82a  addi 0x20,r8,r11
ram:0005f82e  sxh r11
ram:0005f830  st.w r11,0x0[sp]
ram:0005f834  jarl 0x0005f52e,lp
ram:0005f838  jarl 0x0005f4cc,lp
ram:0005f83c  ld.h 0x12[r29],r10
ram:0005f840  mov r29,r6
ram:0005f842  ld.h 0x10[r29],r7
ram:0005f846  addi 0x60,r10,r15
ram:0005f84a  addi 0x40,r10,r8
ram:0005f84e  sxh r8
ram:0005f850  addi 0xd0,r7,r9
ram:0005f854  sxh r9
ram:0005f856  sxh r15
ram:0005f858  st.w r15,0x0[sp]
ram:0005f85c  jarl 0x0005f52e,lp
ram:0005f860  jarl 0x0005f4cc,lp
ram:0005f864  mov r29,r6
ram:0005f866  movea 0x30,r0,r8
ram:0005f86a  st.w r8,0x0[sp]
ram:0005f86e  movea 0x1d,r0,r7
ram:0005f872  movea 0xb3,r0,r9
ram:0005f876  jarl 0x00068cea,lp
ram:0005f87a  mov r29,r6
ram:0005f87c  movea 0x70,r0,r8
ram:0005f880  st.w r8,0x0[sp]
ram:0005f884  movea 0x1d,r0,r7
ram:0005f888  movea 0xb3,r0,r9
ram:0005f88c  jarl 0x00068cea,lp
ram:0005f890  mov r29,r6
ram:0005f892  mov 0x0,r7
ram:0005f894  jarl 0x00068a62,lp
ram:0005f898  mov r29,r6
ram:0005f89a  movea 0x10,r0,r8
ram:0005f89e  st.w r8,0x0[sp]
ram:0005f8a2  movea 0x1d,r0,r7
ram:0005f8a6  movea 0xb3,r0,r9
ram:0005f8aa  jarl 0x00068cea,lp
ram:0005f8ae  mov r29,r6
ram:0005f8b0  movea 0x50,r0,r8
ram:0005f8b4  st.w r8,0x0[sp]
ram:0005f8b8  movea 0x1d,r0,r7
ram:0005f8bc  movea 0xb3,r0,r9
ram:0005f8c0  jarl 0x00068cea,lp
ram:0005f8c4  mov r29,r6
ram:0005f8c6  mov 0xffffff,r7
ram:0005f8cc  jarl 0x00068a62,lp
ram:0005f8d0  jr 0x0005fa88
ram:0005f8d4  LAB_ram_0005f8d4: ld.bu 0x38[r29],r10
ram:0005f8d8  cmp 0x4,r10
ram:0005f8da  bnc 0x0005f8ea
ram:0005f8dc  cmp 0x1,r10
ram:0005f8de  bc 0x0005f8fc
ram:0005f8e0  be 0x0005f906
ram:0005f8e2  cmp 0x2,r10
ram:0005f8e4  be 0x0005f93c
ram:0005f8e6  jr 0x0005fa4e
ram:0005f8ea  LAB_ram_0005f8ea: cmp 0x4,r10
ram:0005f8ec  be 0x0005f974
ram:0005f8ee  cmp 0x8,r10
ram:0005f8f0  be 0x0005f9b0
ram:0005f8f2  addi -0x10,r10,r0
ram:0005f8f6  be 0x0005f9ea
ram:0005f8f8  jr 0x0005fa4e
ram:0005f8fc  LAB_ram_0005f8fc: mov r29,r6
ram:0005f8fe  jarl 0x0005f610,lp
ram:0005f902  jr 0x0005fa88
ram:0005f906  LAB_ram_0005f906: ld.hu 0x14[r29],r16
ram:0005f90a  ld.h 0x10[r29],r6
ram:0005f90e  ld.h 0x12[r29],r7
ram:0005f912  ld.hu 0x16[r29],r13
ram:0005f916  add r6,r16
ram:0005f918  addi -0x1,r16,r8
ram:0005f91c  st.b r0,0x7[sp]
ram:0005f920  add r7,r13
ram:0005f922  addi -0x1,r13,r9
ram:0005f926  jarl 0x000b81ea,lp
ram:0005f92a  movea 0xaf,r0,r6
ram:0005f92e  movea 0x7,sp,r7
ram:0005f932  mov 0x1,r8
ram:0005f934  jarl 0x0003a250,lp
ram:0005f938  jr 0x0005fa88
ram:0005f93c  LAB_ram_0005f93c: ld.hu 0x14[r29],r17
ram:0005f940  ld.h 0x10[r29],r6
ram:0005f944  mov 0x1,r10
ram:0005f946  ld.h 0x12[r29],r7
ram:0005f94a  ld.hu 0x16[r29],r14
ram:0005f94e  add r6,r17
ram:0005f950  addi -0x1,r17,r8
ram:0005f954  st.b r10,0x7[sp]
ram:0005f958  add r7,r14
ram:0005f95a  addi -0x1,r14,r9
ram:0005f95e  jarl 0x000b81ea,lp
ram:0005f962  movea 0xaf,r0,r6
ram:0005f966  movea 0x7,sp,r7
ram:0005f96a  mov 0x1,r8
ram:0005f96c  jarl 0x0003a250,lp
ram:0005f970  jr 0x0005fa88
ram:0005f974  LAB_ram_0005f974: ld.hu 0x14[r29],r10
ram:0005f978  ld.h 0x10[r29],r6
ram:0005f97c  mov 0x1,r11
ram:0005f97e  ld.h 0x12[r29],r7
ram:0005f982  ld.hu 0x16[r29],r15
ram:0005f986  add r6,r10
ram:0005f988  addi -0x1,r10,r8
ram:0005f98c  st.b r11,0x7[sp]
ram:0005f990  add r7,r15
ram:0005f992  addi -0x1,r15,r9
ram:0005f996  jarl 0x000b81ea,lp
ram:0005f99a  movea 0xaf,r0,r6
ram:0005f99e  movea 0x7,sp,r7
ram:0005f9a2  mov 0x1,r8
ram:0005f9a4  jarl 0x0003a250,lp
ram:0005f9a8  mov r29,r6
ram:0005f9aa  jarl 0x0005f554,lp
ram:0005f9ae  br 0x0005fa88
ram:0005f9b0  LAB_ram_0005f9b0: ld.hu 0x14[r29],r12
ram:0005f9b4  ld.h 0x10[r29],r6
ram:0005f9b8  ld.h 0x12[r29],r7
ram:0005f9bc  ld.hu 0x16[r29],r17
ram:0005f9c0  add r6,r12
ram:0005f9c2  addi -0x1,r12,r8
ram:0005f9c6  st.b r0,0x7[sp]
ram:0005f9ca  add r7,r17
ram:0005f9cc  addi -0x1,r17,r9
ram:0005f9d0  jarl 0x000b81ea,lp
ram:0005f9d4  movea 0xaf,r0,r6
ram:0005f9d8  movea 0x7,sp,r7
ram:0005f9dc  mov 0x1,r8
ram:0005f9de  jarl 0x0003a250,lp
ram:0005f9e2  mov r29,r6
ram:0005f9e4  jarl 0x0005f554,lp
ram:0005f9e8  br 0x0005fa88
ram:0005f9ea  LAB_ram_0005f9ea: ld.hu 0x14[r29],r13
ram:0005f9ee  ld.h 0x10[r29],r6
ram:0005f9f2  mov 0x1,r14
ram:0005f9f4  ld.h 0x12[r29],r7
ram:0005f9f8  ld.hu 0x16[r29],r10
ram:0005f9fc  add r6,r13
ram:0005f9fe  addi -0x1,r13,r8
ram:0005fa02  st.b r14,0x7[sp]
ram:0005fa06  add r7,r10
ram:0005fa08  addi -0x1,r10,r9
ram:0005fa0c  jarl 0x000b81ea,lp
ram:0005fa10  movea 0xaf,r0,r6
ram:0005fa14  movea 0x7,sp,r7
ram:0005fa18  mov 0x1,r8
ram:0005fa1a  jarl 0x0003a250,lp
ram:0005fa1e  mov r29,r6
ram:0005fa20  mov 0xffffff,r7
ram:0005fa26  jarl 0x00068a62,lp
ram:0005fa2a  ld.h 0x10[r29],r7
ram:0005fa2e  mov r29,r6
ram:0005fa30  ld.h 0x12[r29],r8
ram:0005fa34  addi 0xcf,r7,r9
ram:0005fa38  sxh r9
ram:0005fa3a  addi 0x7f,r8,r17
ram:0005fa3e  sxh r17
ram:0005fa40  st.w r17,0x0[sp]
ram:0005fa44  jarl 0x0005f52e,lp
ram:0005fa48  jarl 0x0005f4cc,lp
ram:0005fa4c  br 0x0005fa88
ram:0005fa4e  LAB_ram_0005fa4e: jarl 0x00050d98,lp
ram:0005fa52  mov r10,r6
ram:0005fa54  mov 0x2,r7
ram:0005fa56  jarl 0x0002ea64,lp
ram:0005fa5a  ld.bu 0x38[r29],r7
ram:0005fa5e  ld.bu 0x39[r29],r8
ram:0005fa62  mov 0xd13dc,r6
ram:0005fa68  jarl 0x0002eac0,lp
ram:0005fa6c  br 0x0005fa88
ram:0005fa6e  LAB_ram_0005fa6e: jarl 0x00050d98,lp
ram:0005fa72  mov r10,r6
ram:0005fa74  mov 0x2,r7
ram:0005fa76  jarl 0x0002ea64,lp
ram:0005fa7a  ld.bu 0x39[r29],r7
ram:0005fa7e  mov 0xd1438,r6
ram:0005fa84  jarl 0x0002eac0,lp
ram:0005fa88  LAB_ram_0005fa88: ld.w 0x10[sp],lp
ram:0005fa8c  ld.w 0x8[sp],r29
ram:0005fa90  ld.w 0xc[sp],r28
ram:0005fa94  mov 0x1,r10
ram:0005fa96  addi 0x14,sp,sp
ram:0005fa9a  jmp [lp]
*/
