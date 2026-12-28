// FUN_ram_00035b78 @ ram:00035b78  (1698 bytes)

void FUN_ram_00035b78(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  char cStack_2c;
  char cStack_2b;
  undefined1 local_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 local_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_2 < 3) {
    if (param_2 == 0) {
      if (*(char *)(param_1 + 5) != '\0') {
        FUN_ram_000ab8e0(&uStack_2f,&uStack_2e,&uStack_2d);
        cStack_2c = FUN_ram_00036634(&DAT_ram_01003f70);
        cStack_2b = FUN_ram_00036628(&DAT_ram_01003f70);
        iVar1 = (int)(short)((short)cStack_2b + cStack_2c * 0x3c + *(short *)(param_1 + 0xe));
        FUN_ram_00036298(iVar1,&cStack_2c,&cStack_2b);
        FUN_ram_00035afa(param_1,cStack_2c,cStack_2b,uStack_2d,3);
        FUN_ram_00035998(param_1,iVar1,0,1);
        FUN_ram_00033312(param_1,0,1);
        *(undefined1 *)(param_1 + 4) = 0;
        *(undefined1 *)(param_1 + 5) = 0;
        *(undefined1 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 9) = 0;
      }
    }
    else if (param_2 == 1) {
      if (*(char *)(param_1 + 10) == '\0') {
        FUN_ram_00035afa(param_1,*(undefined1 *)(param_1 + 0x3f),*(undefined1 *)(param_1 + 0x40),0,
                         *(undefined4 *)(param_1 + 0x14));
        *(undefined1 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 9) = 0;
        FUN_ram_00033312(param_1,0,0);
      }
      else {
        FUN_ram_000ab8e0(&local_27,&uStack_26,&uStack_25);
        FUN_ram_000abce4(&local_2a,&uStack_29,&uStack_28);
        local_24._0_3_ = CONCAT12(uStack_28,CONCAT11(uStack_29,local_2a));
        local_20._0_3_ = CONCAT12(uStack_25,CONCAT11(uStack_26,local_27));
        local_1c = CONCAT13(local_1c._3_1_,*(undefined3 *)(param_1 + 0x3c));
        iVar1 = FUN_ram_0003634e(param_1,local_24,local_20,local_1c);
        if (iVar1 != 0) {
          FUN_ram_00035afa(param_1,*(undefined1 *)(param_1 + 0x3f),*(undefined1 *)(param_1 + 0x40),
                           uStack_25,*(undefined4 *)(param_1 + 0x14));
          FUN_ram_00035a7c(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x3d),
                           *(undefined1 *)(param_1 + 0x3e),*(undefined4 *)(param_1 + 0x14));
          *(undefined1 *)(param_1 + 8) = 0;
          *(undefined1 *)(param_1 + 9) = 0;
          FUN_ram_00033312(param_1,0,0);
        }
      }
    }
    else if (*(char *)(param_1 + 10) == '\0') {
      FUN_ram_00035a7c(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x3d),
                       *(undefined1 *)(param_1 + 0x3e),*(undefined4 *)(param_1 + 0x14));
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined1 *)(param_1 + 9) = 0;
      FUN_ram_00033312(param_1,0,0);
    }
    else {
      FUN_ram_000ab8e0(&local_27,&uStack_26,&uStack_25);
      FUN_ram_000abce4(&local_2a,&uStack_29,&uStack_28);
      local_18._0_3_ = CONCAT12(uStack_28,CONCAT11(uStack_29,local_2a));
      local_14._0_3_ = CONCAT12(uStack_25,CONCAT11(uStack_26,local_27));
      local_10 = CONCAT13(local_10._3_1_,*(undefined3 *)(param_1 + 0x3c));
      iVar1 = FUN_ram_0003634e(param_1,local_18,local_14,local_10);
      if (iVar1 != 0) {
        FUN_ram_00035afa(param_1,*(undefined1 *)(param_1 + 0x3f),*(undefined1 *)(param_1 + 0x40),
                         uStack_25,*(undefined4 *)(param_1 + 0x14));
        FUN_ram_00035a7c(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x3d),
                         *(undefined1 *)(param_1 + 0x3e),*(undefined4 *)(param_1 + 0x14));
        *(undefined1 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 9) = 0;
        FUN_ram_00033312(param_1,0,0);
      }
    }
  }
  else if (param_2 < 4) {
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 9) = 0;
    FUN_ram_00033312(param_1,0,1);
  }
  else if (param_2 == 4) {
    cStack_2c = FUN_ram_00036634(&DAT_ram_01003f70);
    cStack_2b = FUN_ram_00036628(&DAT_ram_01003f70);
    iVar1 = (int)(short)((short)cStack_2b +
                        cStack_2c * 0x3c +
                        (ushort)*(byte *)(param_1 + 0x2f) + (ushort)*(byte *)(param_1 + 0x2e) * 0x3c
                        );
    FUN_ram_00036298(iVar1,&cStack_2c,&cStack_2b);
    FUN_ram_00035afa(param_1,cStack_2c,cStack_2b,*(undefined1 *)(param_1 + 0x30),2);
    FUN_ram_00035998(param_1,iVar1,0,0);
    FUN_ram_0003621a(param_1);
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)(param_1 + 9) = 1;
    *(undefined1 *)(param_1 + 8) = 0;
    FUN_ram_00033312(param_1,1,0);
  }
  else if (param_2 < 6) {
    sVar4 = (*(char *)(param_1 + 0x38) * 0x1e +
             (ushort)*(byte *)(param_1 + 0x37) + (ushort)*(byte *)(param_1 + 0x36) * 0x3c +
            (ushort)*(byte *)(param_1 + 0x2e) * -0x3c) - (ushort)*(byte *)(param_1 + 0x2f);
    cStack_2c = (char)((uint)(int)sVar4 / 0x3c);
    cVar3 = (char)(sVar4 % 0x3c);
    uVar2 = (int)cVar3 >> 0x1f;
    if ((int)(((int)cVar3 ^ uVar2) - uVar2) < 0xf) {
      cStack_2b = '\0';
    }
    else {
      uVar2 = (int)cVar3 >> 0x1f;
      if (((int)(((int)cVar3 ^ uVar2) - uVar2) < 0xf) ||
         (uVar2 = (int)cVar3 >> 0x1f, 0x2b < (int)(((int)cVar3 ^ uVar2) - uVar2))) {
        if (cVar3 < '\x01') {
          cVar3 = -1;
        }
        else {
          cVar3 = '\x01';
        }
        cStack_2c = cStack_2c + cVar3;
        cStack_2b = '\0';
      }
      else if (cVar3 < '\x01') {
        cStack_2b = -0x1e;
      }
      else {
        cStack_2b = '\x1e';
      }
    }
    FUN_ram_00036670(&DAT_ram_01003f70,&cStack_2c,&cStack_2b);
    iVar1 = (int)(short)((short)cStack_2b +
                        cStack_2c * 0x3c +
                        (ushort)*(byte *)(param_1 + 0x2f) + (ushort)*(byte *)(param_1 + 0x2e) * 0x3c
                        );
    FUN_ram_00036298(iVar1,&cStack_2c,&cStack_2b);
    FUN_ram_00035afa(param_1,cStack_2c,cStack_2b,*(undefined1 *)(param_1 + 0x30),2);
    FUN_ram_00035998(param_1,iVar1,0,0);
    FUN_ram_0003621a(param_1);
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)(param_1 + 9) = 1;
    *(undefined1 *)(param_1 + 8) = 1;
    FUN_ram_00033312(param_1,1,0);
  }
  else if (param_2 == 6) {
    FUN_ram_000ab8e0(&uStack_2d,&cStack_2c,&cStack_2b);
    iVar1 = (int)(short)(*(char *)(param_1 + 0x38) * 0x1e +
                        (ushort)*(byte *)(param_1 + 0x37) + (ushort)*(byte *)(param_1 + 0x36) * 0x3c
                        );
    FUN_ram_00036298(iVar1,&uStack_2d,&cStack_2c);
    FUN_ram_00035afa(param_1,uStack_2d,cStack_2c,0,2);
    FUN_ram_00035998(param_1,iVar1,1,0);
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    FUN_ram_00033312(param_1,1,0);
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01003f80,1);
    log_printf("ClockDate::DoAction: Illegal action");
  }
  return;
}


/* ---- disassembly ----
ram:00035b78  addi -0x34,sp,sp
ram:00035b7c  st.w lp,0x30[sp]
ram:00035b80  st.w r28,0x2c[sp]
ram:00035b84  st.w r29,0x28[sp]
ram:00035b88  mov r6,r29
ram:00035b8a  mov r7,r10
ram:00035b8c  cmp 0x3,r10
ram:00035b8e  bnc 0x00035b9a
ram:00035b90  cmp 0x1,r10
ram:00035b92  bc 0x00035bba
ram:00035b94  be 0x00035c72
ram:00035b96  jr 0x00035dca
ram:00035b9a  LAB_ram_00035b9a: cmp 0x4,r10
ram:00035b9c  bnc 0x00035ba2
ram:00035b9e  jr 0x00035f26
ram:00035ba2  LAB_ram_00035ba2: bne 0x00035ba8
ram:00035ba4  jr 0x00035f44
ram:00035ba8  LAB_ram_00035ba8: cmp 0x6,r10
ram:00035baa  bnc 0x00035bb0
ram:00035bac  jr 0x00035ff2
ram:00035bb0  LAB_ram_00035bb0: bne 0x00035bb6
ram:00035bb2  jr 0x00036166
ram:00035bb6  LAB_ram_00035bb6: jr 0x000361f0
ram:00035bba  LAB_ram_00035bba: ld.bu 0x5[r29],r17
ram:00035bbe  cmp r0,r17
ram:00035bc0  bne 0x00035bc6
ram:00035bc2  jr 0x00036208
ram:00035bc6  LAB_ram_00035bc6: movea 0x5,sp,r6
ram:00035bca  movea 0x6,sp,r7
ram:00035bce  movea 0x7,sp,r8
ram:00035bd2  jarl 0x000ab8e0,lp
ram:00035bd6  mov 0x1003f70,r6
ram:00035bdc  jarl 0x00036634,lp
ram:00035be0  st.b r10,0x8[sp]
ram:00035be4  mov 0x1003f70,r6
ram:00035bea  jarl 0x00036628,lp
ram:00035bee  st.b r10,0x9[sp]
ram:00035bf2  ld.h 0xe[r29],r16
ram:00035bf6  ld.b 0x8[sp],r15
ram:00035bfa  mov r15,r13
ram:00035bfc  mul 0x3c,r13,r0
ram:00035c00  mov r13,r14
ram:00035c02  mov r14,r12
ram:00035c04  add r16,r12
ram:00035c06  ld.b 0x9[sp],r11
ram:00035c0a  mov r11,r10
ram:00035c0c  add r12,r10
ram:00035c0e  mov r10,r17
ram:00035c10  sxh r17
ram:00035c12  mov r17,r28
ram:00035c14  mov r28,r16
ram:00035c16  mov r16,r6
ram:00035c18  movea 0x8,sp,r7
ram:00035c1c  movea 0x9,sp,r8
ram:00035c20  jarl 0x00036298,lp
ram:00035c24  mov r29,r6
ram:00035c26  ld.bu 0x8[sp],r15
ram:00035c2a  mov r15,r14
ram:00035c2c  mov r14,r7
ram:00035c2e  ld.bu 0x9[sp],r13
ram:00035c32  mov r13,r12
ram:00035c34  mov r12,r8
ram:00035c36  ld.bu 0x7[sp],r11
ram:00035c3a  mov r11,r9
ram:00035c3c  mov 0x3,r10
ram:00035c3e  st.w r10,0x0[sp]
ram:00035c42  jarl 0x00035afa,lp
ram:00035c46  mov r29,r6
ram:00035c48  mov r28,r17
ram:00035c4a  mov r17,r7
ram:00035c4c  mov 0x0,r8
ram:00035c4e  mov 0x1,r9
ram:00035c50  jarl 0x00035998,lp
ram:00035c54  mov r29,r6
ram:00035c56  mov 0x0,r7
ram:00035c58  mov 0x1,r8
ram:00035c5a  jarl 0x00033312,lp
ram:00035c5e  st.b r0,0x4[r29]
ram:00035c62  st.b r0,0x5[r29]
ram:00035c66  st.b r0,0x8[r29]
ram:00035c6a  st.b r0,0x9[r29]
ram:00035c6e  jr 0x00036208
ram:00035c72  LAB_ram_00035c72: ld.bu 0xa[r29],r16
ram:00035c76  cmp r0,r16
ram:00035c78  bne 0x00035c7e
ram:00035c7a  jr 0x00035d98
ram:00035c7e  LAB_ram_00035c7e: movea 0xd,sp,r6
ram:00035c82  movea 0xe,sp,r7
ram:00035c86  movea 0xf,sp,r8
ram:00035c8a  jarl 0x000ab8e0,lp
ram:00035c8e  movea 0xa,sp,r6
ram:00035c92  movea 0xb,sp,r7
ram:00035c96  movea 0xc,sp,r8
ram:00035c9a  jarl 0x000abce4,lp
ram:00035c9e  mov r29,r6
ram:00035ca0  movea 0xa,sp,r15
ram:00035ca4  movea 0x10,sp,r14
ram:00035ca8  ld.b 0x0[r15],r13
ram:00035cac  st.b r13,0x0[r14]
ram:00035cb0  ld.b 0x1[r15],r12
ram:00035cb4  st.b r12,0x1[r14]
ram:00035cb8  ld.b 0x2[r15],r11
ram:00035cbc  st.b r11,0x2[r14]
ram:00035cc0  movea 0x10,sp,r10
ram:00035cc4  ld.w 0x0[r10],r7
ram:00035cc8  movea 0xd,sp,r10
ram:00035ccc  movea 0x14,sp,r17
ram:00035cd0  ld.b 0x0[r10],r16
ram:00035cd4  st.b r16,0x0[r17]
ram:00035cd8  ld.b 0x1[r10],r11
ram:00035cdc  st.b r11,0x1[r17]
ram:00035ce0  ld.b 0x2[r10],r10
ram:00035ce4  st.b r10,0x2[r17]
ram:00035ce8  movea 0x14,sp,r10
ram:00035cec  ld.w 0x0[r10],r8
ram:00035cf0  movea 0x3c,r29,r10
ram:00035cf4  movea 0x18,sp,r11
ram:00035cf8  ld.b 0x0[r10],r12
ram:00035cfc  st.b r12,0x0[r11]
ram:00035d00  ld.b 0x1[r10],r12
ram:00035d04  st.b r12,0x1[r11]
ram:00035d08  ld.b 0x2[r10],r10
ram:00035d0c  st.b r10,0x2[r11]
ram:00035d10  movea 0x18,sp,r10
ram:00035d14  ld.w 0x0[r10],r9
ram:00035d18  movea 0x3f,r29,r10
ram:00035d1c  mov sp,r11
ram:00035d1e  ld.b 0x0[r10],r12
ram:00035d22  st.b r12,0x0[r11]
ram:00035d26  ld.b 0x1[r10],r12
ram:00035d2a  st.b r12,0x1[r11]
ram:00035d2e  ld.b 0x2[r10],r10
ram:00035d32  st.b r10,0x2[r11]
ram:00035d36  jarl 0x0003634e,lp
ram:00035d3a  cmp r0,r10
ram:00035d3c  bne 0x00035d42
ram:00035d3e  jr 0x00036208
ram:00035d42  LAB_ram_00035d42: mov r29,r6
ram:00035d44  ld.bu 0x3f[r29],r15
ram:00035d48  mov r15,r7
ram:00035d4a  ld.bu 0x40[r29],r14
ram:00035d4e  mov r14,r8
ram:00035d50  ld.bu 0xf[sp],r13
ram:00035d54  mov r13,r9
ram:00035d56  ld.w 0x14[r29],r12
ram:00035d5a  st.w r12,0x0[sp]
ram:00035d5e  jarl 0x00035afa,lp
ram:00035d62  mov r29,r6
ram:00035d64  ld.bu 0x3c[r29],r11
ram:00035d68  mov r11,r7
ram:00035d6a  ld.bu 0x3d[r29],r10
ram:00035d6e  mov r10,r8
ram:00035d70  ld.bu 0x3e[r29],r17
ram:00035d74  mov r17,r9
ram:00035d76  ld.w 0x14[r29],r16
ram:00035d7a  st.w r16,0x0[sp]
ram:00035d7e  jarl 0x00035a7c,lp
ram:00035d82  st.b r0,0x8[r29]
ram:00035d86  st.b r0,0x9[r29]
ram:00035d8a  mov r29,r6
ram:00035d8c  mov 0x0,r7
ram:00035d8e  mov 0x0,r8
ram:00035d90  jarl 0x00033312,lp
ram:00035d94  jr 0x00036208
ram:00035d98  LAB_ram_00035d98: mov r29,r6
ram:00035d9a  ld.bu 0x3f[r29],r15
ram:00035d9e  mov r15,r7
ram:00035da0  ld.bu 0x40[r29],r14
ram:00035da4  mov r14,r8
ram:00035da6  ld.w 0x14[r29],r13
ram:00035daa  st.w r13,0x0[sp]
ram:00035dae  mov 0x0,r9
ram:00035db0  jarl 0x00035afa,lp
ram:00035db4  st.b r0,0x8[r29]
ram:00035db8  st.b r0,0x9[r29]
ram:00035dbc  mov r29,r6
ram:00035dbe  mov 0x0,r7
ram:00035dc0  mov 0x0,r8
ram:00035dc2  jarl 0x00033312,lp
ram:00035dc6  jr 0x00036208
ram:00035dca  LAB_ram_00035dca: ld.bu 0xa[r29],r12
ram:00035dce  cmp r0,r12
ram:00035dd0  bne 0x00035dd6
ram:00035dd2  jr 0x00035ef0
ram:00035dd6  LAB_ram_00035dd6: movea 0xd,sp,r6
ram:00035dda  movea 0xe,sp,r7
ram:00035dde  movea 0xf,sp,r8
ram:00035de2  jarl 0x000ab8e0,lp
ram:00035de6  movea 0xa,sp,r6
ram:00035dea  movea 0xb,sp,r7
ram:00035dee  movea 0xc,sp,r8
ram:00035df2  jarl 0x000abce4,lp
ram:00035df6  mov r29,r6
ram:00035df8  movea 0xa,sp,r11
ram:00035dfc  movea 0x1c,sp,r10
ram:00035e00  ld.b 0x0[r11],r17
ram:00035e04  st.b r17,0x0[r10]
ram:00035e08  ld.b 0x1[r11],r16
ram:00035e0c  st.b r16,0x1[r10]
ram:00035e10  ld.b 0x2[r11],r15
ram:00035e14  st.b r15,0x2[r10]
ram:00035e18  movea 0x1c,sp,r10
ram:00035e1c  ld.w 0x0[r10],r7
ram:00035e20  movea 0xd,sp,r14
ram:00035e24  movea 0x20,sp,r13
ram:00035e28  ld.b 0x0[r14],r12
ram:00035e2c  st.b r12,0x0[r13]
ram:00035e30  ld.b 0x1[r14],r10
ram:00035e34  st.b r10,0x1[r13]
ram:00035e38  ld.b 0x2[r14],r10
ram:00035e3c  st.b r10,0x2[r13]
ram:00035e40  movea 0x20,sp,r10
ram:00035e44  ld.w 0x0[r10],r8
ram:00035e48  movea 0x3c,r29,r10
ram:00035e4c  movea 0x24,sp,r11
ram:00035e50  ld.b 0x0[r10],r12
ram:00035e54  st.b r12,0x0[r11]
ram:00035e58  ld.b 0x1[r10],r12
ram:00035e5c  st.b r12,0x1[r11]
ram:00035e60  ld.b 0x2[r10],r10
ram:00035e64  st.b r10,0x2[r11]
ram:00035e68  movea 0x24,sp,r10
ram:00035e6c  ld.w 0x0[r10],r9
ram:00035e70  movea 0x3f,r29,r10
ram:00035e74  mov sp,r11
ram:00035e76  ld.b 0x0[r10],r12
ram:00035e7a  st.b r12,0x0[r11]
ram:00035e7e  ld.b 0x1[r10],r12
ram:00035e82  st.b r12,0x1[r11]
ram:00035e86  ld.b 0x2[r10],r10
ram:00035e8a  st.b r10,0x2[r11]
ram:00035e8e  jarl 0x0003634e,lp
ram:00035e92  cmp r0,r10
ram:00035e94  bne 0x00035e9a
ram:00035e96  jr 0x00036208
ram:00035e9a  LAB_ram_00035e9a: mov r29,r6
ram:00035e9c  ld.bu 0x3f[r29],r11
ram:00035ea0  mov r11,r7
ram:00035ea2  ld.bu 0x40[r29],r10
ram:00035ea6  mov r10,r8
ram:00035ea8  ld.bu 0xf[sp],r17
ram:00035eac  mov r17,r9
ram:00035eae  ld.w 0x14[r29],r16
ram:00035eb2  st.w r16,0x0[sp]
ram:00035eb6  jarl 0x00035afa,lp
ram:00035eba  mov r29,r6
ram:00035ebc  ld.bu 0x3c[r29],r15
ram:00035ec0  mov r15,r7
ram:00035ec2  ld.bu 0x3d[r29],r14
ram:00035ec6  mov r14,r8
ram:00035ec8  ld.bu 0x3e[r29],r13
ram:00035ecc  mov r13,r9
ram:00035ece  ld.w 0x14[r29],r12
ram:00035ed2  st.w r12,0x0[sp]
ram:00035ed6  jarl 0x00035a7c,lp
ram:00035eda  st.b r0,0x8[r29]
ram:00035ede  st.b r0,0x9[r29]
ram:00035ee2  mov r29,r6
ram:00035ee4  mov 0x0,r7
ram:00035ee6  mov 0x0,r8
ram:00035ee8  jarl 0x00033312,lp
ram:00035eec  jr 0x00036208
ram:00035ef0  LAB_ram_00035ef0: mov r29,r6
ram:00035ef2  ld.bu 0x3c[r29],r11
ram:00035ef6  mov r11,r7
ram:00035ef8  ld.bu 0x3d[r29],r10
ram:00035efc  mov r10,r8
ram:00035efe  ld.bu 0x3e[r29],r17
ram:00035f02  mov r17,r9
ram:00035f04  ld.w 0x14[r29],r16
ram:00035f08  st.w r16,0x0[sp]
ram:00035f0c  jarl 0x00035a7c,lp
ram:00035f10  st.b r0,0x8[r29]
ram:00035f14  st.b r0,0x9[r29]
ram:00035f18  mov r29,r6
ram:00035f1a  mov 0x0,r7
ram:00035f1c  mov 0x0,r8
ram:00035f1e  jarl 0x00033312,lp
ram:00035f22  jr 0x00036208
ram:00035f26  LAB_ram_00035f26: st.b r0,0x4[r29]
ram:00035f2a  st.b r0,0x5[r29]
ram:00035f2e  st.b r0,0x8[r29]
ram:00035f32  st.b r0,0x9[r29]
ram:00035f36  mov r29,r6
ram:00035f38  mov 0x0,r7
ram:00035f3a  mov 0x1,r8
ram:00035f3c  jarl 0x00033312,lp
ram:00035f40  jr 0x00036208
ram:00035f44  LAB_ram_00035f44: mov 0x1003f70,r6
ram:00035f4a  jarl 0x00036634,lp
ram:00035f4e  st.b r10,0x8[sp]
ram:00035f52  mov 0x1003f70,r6
ram:00035f58  jarl 0x00036628,lp
ram:00035f5c  st.b r10,0x9[sp]
ram:00035f60  ld.bu 0x2e[r29],r14
ram:00035f64  mulhi 0x3c,r14,r15
ram:00035f68  ld.bu 0x2f[r29],r13
ram:00035f6c  mov r13,r12
ram:00035f6e  add r15,r12
ram:00035f70  ld.b 0x8[sp],r11
ram:00035f74  mov r11,r17
ram:00035f76  mul 0x3c,r17,r0
ram:00035f7a  mov r17,r10
ram:00035f7c  mov r10,r16
ram:00035f7e  add r12,r16
ram:00035f80  ld.b 0x9[sp],r15
ram:00035f84  mov r15,r14
ram:00035f86  add r16,r14
ram:00035f88  mov r14,r13
ram:00035f8a  sxh r13
ram:00035f8c  mov r13,r28
ram:00035f8e  mov r28,r12
ram:00035f90  mov r12,r6
ram:00035f92  movea 0x8,sp,r7
ram:00035f96  movea 0x9,sp,r8
ram:00035f9a  jarl 0x00036298,lp
ram:00035f9e  mov r29,r6
ram:00035fa0  ld.bu 0x8[sp],r11
ram:00035fa4  mov r11,r10
ram:00035fa6  mov r10,r7
ram:00035fa8  ld.bu 0x9[sp],r17
ram:00035fac  mov r17,r16
ram:00035fae  mov r16,r8
ram:00035fb0  ld.bu 0x30[r29],r15
ram:00035fb4  mov r15,r9
ram:00035fb6  mov 0x2,r14
ram:00035fb8  st.w r14,0x0[sp]
ram:00035fbc  jarl 0x00035afa,lp
ram:00035fc0  mov r29,r6
ram:00035fc2  mov r28,r13
ram:00035fc4  mov r13,r7
ram:00035fc6  mov 0x0,r8
ram:00035fc8  mov 0x0,r9
ram:00035fca  jarl 0x00035998,lp
ram:00035fce  mov r29,r6
ram:00035fd0  jarl 0x0003621a,lp
ram:00035fd4  mov 0x1,r12
ram:00035fd6  st.b r12,0x5[r29]
ram:00035fda  mov 0x1,r11
ram:00035fdc  st.b r11,0x9[r29]
ram:00035fe0  st.b r0,0x8[r29]
ram:00035fe4  mov r29,r6
ram:00035fe6  mov 0x1,r7
ram:00035fe8  mov 0x0,r8
ram:00035fea  jarl 0x00033312,lp
ram:00035fee  jr 0x00036208
ram:00035ff2  LAB_ram_00035ff2: ld.bu 0x36[r29],r17
ram:00035ff6  mulhi 0x3c,r17,r10
ram:00035ffa  ld.bu 0x37[r29],r16
ram:00035ffe  mov r16,r15
ram:00036000  add r10,r15
ram:00036002  ld.b 0x38[r29],r14
ram:00036006  mov r14,r12
ram:00036008  mul 0x1e,r12,r0
ram:0003600c  mov r12,r13
ram:0003600e  mov r13,r11
ram:00036010  add r15,r11
ram:00036012  ld.bu 0x2e[r29],r17
ram:00036016  mulhi 0x3c,r17,r10
ram:0003601a  mov r11,r16
ram:0003601c  sub r10,r16
ram:0003601e  ld.bu 0x2f[r29],r15
ram:00036022  mov r16,r14
ram:00036024  sub r15,r14
ram:00036026  mov r14,r13
ram:00036028  sxh r13
ram:0003602a  mov r13,r12
ram:0003602c  movea 0x3c,r0,r10
ram:00036030  mov r12,r11
ram:00036032  divh r10,r11
ram:00036034  mov r11,r17
ram:00036036  sxb r17
ram:00036038  st.b r17,0x8[sp]
ram:0003603c  mov r13,r16
ram:0003603e  movea 0x3c,r0,r14
ram:00036042  mov r16,r13
ram:00036044  divh r14,r13,r15
ram:00036048  mov r15,r12
ram:0003604a  sxb r12
ram:0003604c  st.b r12,0x9[sp]
ram:00036050  ld.b 0x9[sp],r11
ram:00036054  mov r11,r10
ram:00036056  sar 0x1f,r10
ram:00036058  xor r10,r11
ram:0003605a  sub r10,r11
ram:0003605c  cmp 0xf,r11
ram:0003605e  bge 0x00036066
ram:00036060  st.b r0,0x9[sp]
ram:00036064  br 0x000360c2
ram:00036066  LAB_ram_00036066: ld.b 0x9[sp],r10
ram:0003606a  mov r10,r16
ram:0003606c  sar 0x1f,r16
ram:0003606e  mov r10,r17
ram:00036070  xor r16,r17
ram:00036072  sub r16,r17
ram:00036074  cmp 0xf,r17
ram:00036076  blt 0x000360a4
ram:00036078  ld.b 0x9[sp],r10
ram:0003607c  mov r10,r14
ram:0003607e  sar 0x1f,r14
ram:00036080  mov r10,r15
ram:00036082  xor r14,r15
ram:00036084  sub r14,r15
ram:00036086  addi -0x2c,r15,r0
ram:0003608a  bge 0x000360a4
ram:0003608c  ld.b 0x9[sp],r13
ram:00036090  cmp r0,r13
ram:00036092  ble 0x0003609a
ram:00036094  movea 0x1e,r0,r10
ram:00036098  br 0x0003609e
ram:0003609a  LAB_ram_0003609a: movea -0x1e,r0,r10
ram:0003609e  LAB_ram_0003609e: st.b r10,0x9[sp]
ram:000360a2  br 0x000360c2
ram:000360a4  LAB_ram_000360a4: ld.b 0x9[sp],r12
ram:000360a8  cmp r0,r12
ram:000360aa  ble 0x000360b0
ram:000360ac  mov 0x1,r10
ram:000360ae  br 0x000360b2
ram:000360b0  LAB_ram_000360b0: mov -0x1,r10
ram:000360b2  LAB_ram_000360b2: mov r10,r11
ram:000360b4  ld.b 0x8[sp],r10
ram:000360b8  add r11,r10
ram:000360ba  st.b r10,0x8[sp]
ram:000360be  st.b r0,0x9[sp]
ram:000360c2  LAB_ram_000360c2: mov 0x1003f70,r6
ram:000360c8  movea 0x8,sp,r7
ram:000360cc  movea 0x9,sp,r8
ram:000360d0  jarl 0x00036670,lp
ram:000360d4  ld.bu 0x2e[r29],r16
ram:000360d8  mulhi 0x3c,r16,r17
ram:000360dc  ld.bu 0x2f[r29],r15
ram:000360e0  mov r15,r14
ram:000360e2  add r17,r14
ram:000360e4  ld.b 0x8[sp],r13
ram:000360e8  mov r13,r11
ram:000360ea  mul 0x3c,r11,r0
ram:000360ee  mov r11,r12
ram:000360f0  mov r12,r10
ram:000360f2  add r14,r10
ram:000360f4  ld.b 0x9[sp],r17
ram:000360f8  mov r17,r16
ram:000360fa  add r10,r16
ram:000360fc  mov r16,r15
ram:000360fe  sxh r15
ram:00036100  mov r15,r28
ram:00036102  mov r28,r14
ram:00036104  mov r14,r6
ram:00036106  movea 0x8,sp,r7
ram:0003610a  movea 0x9,sp,r8
ram:0003610e  jarl 0x00036298,lp
ram:00036112  mov r29,r6
ram:00036114  ld.bu 0x8[sp],r13
ram:00036118  mov r13,r12
ram:0003611a  mov r12,r7
ram:0003611c  ld.bu 0x9[sp],r11
ram:00036120  mov r11,r10
ram:00036122  mov r10,r8
ram:00036124  ld.bu 0x30[r29],r17
ram:00036128  mov r17,r9
ram:0003612a  mov 0x2,r16
ram:0003612c  st.w r16,0x0[sp]
ram:00036130  jarl 0x00035afa,lp
ram:00036134  mov r29,r6
ram:00036136  mov r28,r15
ram:00036138  mov r15,r7
ram:0003613a  mov 0x0,r8
ram:0003613c  mov 0x0,r9
ram:0003613e  jarl 0x00035998,lp
ram:00036142  mov r29,r6
ram:00036144  jarl 0x0003621a,lp
ram:00036148  mov 0x1,r14
ram:0003614a  st.b r14,0x5[r29]
ram:0003614e  mov 0x1,r13
ram:00036150  st.b r13,0x9[r29]
ram:00036154  mov 0x1,r12
ram:00036156  st.b r12,0x8[r29]
ram:0003615a  mov r29,r6
ram:0003615c  mov 0x1,r7
ram:0003615e  mov 0x0,r8
ram:00036160  jarl 0x00033312,lp
ram:00036164  br 0x00036208
ram:00036166  LAB_ram_00036166: movea 0x7,sp,r6
ram:0003616a  movea 0x8,sp,r7
ram:0003616e  movea 0x9,sp,r8
ram:00036172  jarl 0x000ab8e0,lp
ram:00036176  ld.bu 0x36[r29],r10
ram:0003617a  mulhi 0x3c,r10,r11
ram:0003617e  ld.bu 0x37[r29],r17
ram:00036182  mov r17,r16
ram:00036184  add r11,r16
ram:00036186  ld.b 0x38[r29],r15
ram:0003618a  mov r15,r13
ram:0003618c  mul 0x1e,r13,r0
ram:00036190  mov r13,r14
ram:00036192  mov r14,r12
ram:00036194  add r16,r12
ram:00036196  mov r12,r11
ram:00036198  sxh r11
ram:0003619a  mov r11,r28
ram:0003619c  mov r28,r10
ram:0003619e  mov r10,r6
ram:000361a0  movea 0x7,sp,r7
ram:000361a4  movea 0x8,sp,r8
ram:000361a8  jarl 0x00036298,lp
ram:000361ac  mov r29,r6
ram:000361ae  ld.bu 0x7[sp],r17
ram:000361b2  mov r17,r7
ram:000361b4  ld.bu 0x8[sp],r16
ram:000361b8  mov r16,r8
ram:000361ba  mov 0x2,r15
ram:000361bc  st.w r15,0x0[sp]
ram:000361c0  mov 0x0,r9
ram:000361c2  jarl 0x00035afa,lp
ram:000361c6  mov r29,r6
ram:000361c8  mov r28,r14
ram:000361ca  mov r14,r7
ram:000361cc  mov 0x1,r8
ram:000361ce  mov 0x0,r9
ram:000361d0  jarl 0x00035998,lp
ram:000361d4  st.b r0,0x9[r29]
ram:000361d8  mov 0x1,r13
ram:000361da  st.b r13,0x8[r29]
ram:000361de  mov 0x1,r12
ram:000361e0  st.b r12,0x4[r29]
ram:000361e4  mov r29,r6
ram:000361e6  mov 0x1,r7
ram:000361e8  mov 0x0,r8
ram:000361ea  jarl 0x00033312,lp
ram:000361ee  br 0x00036208
ram:000361f0  LAB_ram_000361f0: movhi 0x100,r0,r6
ram:000361f4  ld.w 0x3f80[r6],r6
ram:000361f8  mov 0x1,r7
ram:000361fa  jarl 0x0002ea64,lp
ram:000361fe  mov 0xc6bb0,r6
ram:00036204  jarl 0x0002eac0,lp
ram:00036208  LAB_ram_00036208: ld.w 0x30[sp],lp
ram:0003620c  ld.w 0x28[sp],r29
ram:00036210  ld.w 0x2c[sp],r28
ram:00036214  addi 0x34,sp,sp
ram:00036218  jmp [lp]
*/
