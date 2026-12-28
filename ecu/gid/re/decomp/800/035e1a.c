// FUN_ram_00035e1a @ ram:00035e1a  (1698 bytes)

void FUN_ram_00035e1a(int param_1,uint param_2)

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
        FUN_ram_000aaa22(&uStack_2f,&uStack_2e,&uStack_2d);
        cStack_2c = FUN_ram_000368d6(&DAT_ram_01003f6c);
        cStack_2b = FUN_ram_000368ca(&DAT_ram_01003f6c);
        iVar1 = (int)(short)((short)cStack_2b + cStack_2c * 0x3c + *(short *)(param_1 + 0xe));
        FUN_ram_0003653a(iVar1,&cStack_2c,&cStack_2b);
        FUN_ram_00035d9c(param_1,cStack_2c,cStack_2b,uStack_2d,3);
        FUN_ram_00035c3a(param_1,iVar1,0,1);
        FUN_ram_000335b4(param_1,0,1);
        *(undefined1 *)(param_1 + 4) = 0;
        *(undefined1 *)(param_1 + 5) = 0;
        *(undefined1 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 9) = 0;
      }
    }
    else if (param_2 == 1) {
      if (*(char *)(param_1 + 10) == '\0') {
        FUN_ram_00035d9c(param_1,*(undefined1 *)(param_1 + 0x3f),*(undefined1 *)(param_1 + 0x40),0,
                         *(undefined4 *)(param_1 + 0x14));
        *(undefined1 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 9) = 0;
        FUN_ram_000335b4(param_1,0,0);
      }
      else {
        FUN_ram_000aaa22(&local_27,&uStack_26,&uStack_25);
        FUN_ram_000aae26(&local_2a,&uStack_29,&uStack_28);
        local_24._0_3_ = CONCAT12(uStack_28,CONCAT11(uStack_29,local_2a));
        local_20._0_3_ = CONCAT12(uStack_25,CONCAT11(uStack_26,local_27));
        local_1c = CONCAT13(local_1c._3_1_,*(undefined3 *)(param_1 + 0x3c));
        iVar1 = FUN_ram_000365f0(param_1,local_24,local_20,local_1c);
        if (iVar1 != 0) {
          FUN_ram_00035d9c(param_1,*(undefined1 *)(param_1 + 0x3f),*(undefined1 *)(param_1 + 0x40),
                           uStack_25,*(undefined4 *)(param_1 + 0x14));
          FUN_ram_00035d1e(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x3d),
                           *(undefined1 *)(param_1 + 0x3e),*(undefined4 *)(param_1 + 0x14));
          *(undefined1 *)(param_1 + 8) = 0;
          *(undefined1 *)(param_1 + 9) = 0;
          FUN_ram_000335b4(param_1,0,0);
        }
      }
    }
    else if (*(char *)(param_1 + 10) == '\0') {
      FUN_ram_00035d1e(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x3d),
                       *(undefined1 *)(param_1 + 0x3e),*(undefined4 *)(param_1 + 0x14));
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined1 *)(param_1 + 9) = 0;
      FUN_ram_000335b4(param_1,0,0);
    }
    else {
      FUN_ram_000aaa22(&local_27,&uStack_26,&uStack_25);
      FUN_ram_000aae26(&local_2a,&uStack_29,&uStack_28);
      local_18._0_3_ = CONCAT12(uStack_28,CONCAT11(uStack_29,local_2a));
      local_14._0_3_ = CONCAT12(uStack_25,CONCAT11(uStack_26,local_27));
      local_10 = CONCAT13(local_10._3_1_,*(undefined3 *)(param_1 + 0x3c));
      iVar1 = FUN_ram_000365f0(param_1,local_18,local_14,local_10);
      if (iVar1 != 0) {
        FUN_ram_00035d9c(param_1,*(undefined1 *)(param_1 + 0x3f),*(undefined1 *)(param_1 + 0x40),
                         uStack_25,*(undefined4 *)(param_1 + 0x14));
        FUN_ram_00035d1e(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x3d),
                         *(undefined1 *)(param_1 + 0x3e),*(undefined4 *)(param_1 + 0x14));
        *(undefined1 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 9) = 0;
        FUN_ram_000335b4(param_1,0,0);
      }
    }
  }
  else if (param_2 < 4) {
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 9) = 0;
    FUN_ram_000335b4(param_1,0,1);
  }
  else if (param_2 == 4) {
    cStack_2c = FUN_ram_000368d6(&DAT_ram_01003f6c);
    cStack_2b = FUN_ram_000368ca(&DAT_ram_01003f6c);
    iVar1 = (int)(short)((short)cStack_2b +
                        cStack_2c * 0x3c +
                        (ushort)*(byte *)(param_1 + 0x2f) + (ushort)*(byte *)(param_1 + 0x2e) * 0x3c
                        );
    FUN_ram_0003653a(iVar1,&cStack_2c,&cStack_2b);
    FUN_ram_00035d9c(param_1,cStack_2c,cStack_2b,*(undefined1 *)(param_1 + 0x30),2);
    FUN_ram_00035c3a(param_1,iVar1,0,0);
    FUN_ram_000364bc(param_1);
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)(param_1 + 9) = 1;
    *(undefined1 *)(param_1 + 8) = 0;
    FUN_ram_000335b4(param_1,1,0);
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
    FUN_ram_00036912(&DAT_ram_01003f6c,&cStack_2c,&cStack_2b);
    iVar1 = (int)(short)((short)cStack_2b +
                        cStack_2c * 0x3c +
                        (ushort)*(byte *)(param_1 + 0x2f) + (ushort)*(byte *)(param_1 + 0x2e) * 0x3c
                        );
    FUN_ram_0003653a(iVar1,&cStack_2c,&cStack_2b);
    FUN_ram_00035d9c(param_1,cStack_2c,cStack_2b,*(undefined1 *)(param_1 + 0x30),2);
    FUN_ram_00035c3a(param_1,iVar1,0,0);
    FUN_ram_000364bc(param_1);
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)(param_1 + 9) = 1;
    *(undefined1 *)(param_1 + 8) = 1;
    FUN_ram_000335b4(param_1,1,0);
  }
  else if (param_2 == 6) {
    FUN_ram_000aaa22(&uStack_2d,&cStack_2c,&cStack_2b);
    iVar1 = (int)(short)(*(char *)(param_1 + 0x38) * 0x1e +
                        (ushort)*(byte *)(param_1 + 0x37) + (ushort)*(byte *)(param_1 + 0x36) * 0x3c
                        );
    FUN_ram_0003653a(iVar1,&uStack_2d,&cStack_2c);
    FUN_ram_00035d9c(param_1,uStack_2d,cStack_2c,0,2);
    FUN_ram_00035c3a(param_1,iVar1,1,0);
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    FUN_ram_000335b4(param_1,1,0);
  }
  else {
    FUN_ram_0002ed06(DAT_ram_01003f7c,1);
    log_printf("ClockDate::DoAction: Illegal action");
  }
  return;
}


/* ---- disassembly ----
ram:00035e1a  addi -0x34,sp,sp
ram:00035e1e  st.w lp,0x30[sp]
ram:00035e22  st.w r28,0x2c[sp]
ram:00035e26  st.w r29,0x28[sp]
ram:00035e2a  mov r6,r29
ram:00035e2c  mov r7,r10
ram:00035e2e  cmp 0x3,r10
ram:00035e30  bnc 0x00035e3c
ram:00035e32  cmp 0x1,r10
ram:00035e34  bc 0x00035e5c
ram:00035e36  be 0x00035f14
ram:00035e38  jr 0x0003606c
ram:00035e3c  LAB_ram_00035e3c: cmp 0x4,r10
ram:00035e3e  bnc 0x00035e44
ram:00035e40  jr 0x000361c8
ram:00035e44  LAB_ram_00035e44: bne 0x00035e4a
ram:00035e46  jr 0x000361e6
ram:00035e4a  LAB_ram_00035e4a: cmp 0x6,r10
ram:00035e4c  bnc 0x00035e52
ram:00035e4e  jr 0x00036294
ram:00035e52  LAB_ram_00035e52: bne 0x00035e58
ram:00035e54  jr 0x00036408
ram:00035e58  LAB_ram_00035e58: jr 0x00036492
ram:00035e5c  LAB_ram_00035e5c: ld.bu 0x5[r29],r17
ram:00035e60  cmp r0,r17
ram:00035e62  bne 0x00035e68
ram:00035e64  jr 0x000364aa
ram:00035e68  LAB_ram_00035e68: movea 0x5,sp,r6
ram:00035e6c  movea 0x6,sp,r7
ram:00035e70  movea 0x7,sp,r8
ram:00035e74  jarl 0x000aaa22,lp
ram:00035e78  mov 0x1003f6c,r6
ram:00035e7e  jarl 0x000368d6,lp
ram:00035e82  st.b r10,0x8[sp]
ram:00035e86  mov 0x1003f6c,r6
ram:00035e8c  jarl 0x000368ca,lp
ram:00035e90  st.b r10,0x9[sp]
ram:00035e94  ld.h 0xe[r29],r16
ram:00035e98  ld.b 0x8[sp],r15
ram:00035e9c  mov r15,r13
ram:00035e9e  mul 0x3c,r13,r0
ram:00035ea2  mov r13,r14
ram:00035ea4  mov r14,r12
ram:00035ea6  add r16,r12
ram:00035ea8  ld.b 0x9[sp],r11
ram:00035eac  mov r11,r10
ram:00035eae  add r12,r10
ram:00035eb0  mov r10,r17
ram:00035eb2  sxh r17
ram:00035eb4  mov r17,r28
ram:00035eb6  mov r28,r16
ram:00035eb8  mov r16,r6
ram:00035eba  movea 0x8,sp,r7
ram:00035ebe  movea 0x9,sp,r8
ram:00035ec2  jarl 0x0003653a,lp
ram:00035ec6  mov r29,r6
ram:00035ec8  ld.bu 0x8[sp],r15
ram:00035ecc  mov r15,r14
ram:00035ece  mov r14,r7
ram:00035ed0  ld.bu 0x9[sp],r13
ram:00035ed4  mov r13,r12
ram:00035ed6  mov r12,r8
ram:00035ed8  ld.bu 0x7[sp],r11
ram:00035edc  mov r11,r9
ram:00035ede  mov 0x3,r10
ram:00035ee0  st.w r10,0x0[sp]
ram:00035ee4  jarl 0x00035d9c,lp
ram:00035ee8  mov r29,r6
ram:00035eea  mov r28,r17
ram:00035eec  mov r17,r7
ram:00035eee  mov 0x0,r8
ram:00035ef0  mov 0x1,r9
ram:00035ef2  jarl 0x00035c3a,lp
ram:00035ef6  mov r29,r6
ram:00035ef8  mov 0x0,r7
ram:00035efa  mov 0x1,r8
ram:00035efc  jarl 0x000335b4,lp
ram:00035f00  st.b r0,0x4[r29]
ram:00035f04  st.b r0,0x5[r29]
ram:00035f08  st.b r0,0x8[r29]
ram:00035f0c  st.b r0,0x9[r29]
ram:00035f10  jr 0x000364aa
ram:00035f14  LAB_ram_00035f14: ld.bu 0xa[r29],r16
ram:00035f18  cmp r0,r16
ram:00035f1a  bne 0x00035f20
ram:00035f1c  jr 0x0003603a
ram:00035f20  LAB_ram_00035f20: movea 0xd,sp,r6
ram:00035f24  movea 0xe,sp,r7
ram:00035f28  movea 0xf,sp,r8
ram:00035f2c  jarl 0x000aaa22,lp
ram:00035f30  movea 0xa,sp,r6
ram:00035f34  movea 0xb,sp,r7
ram:00035f38  movea 0xc,sp,r8
ram:00035f3c  jarl 0x000aae26,lp
ram:00035f40  mov r29,r6
ram:00035f42  movea 0xa,sp,r15
ram:00035f46  movea 0x10,sp,r14
ram:00035f4a  ld.b 0x0[r15],r13
ram:00035f4e  st.b r13,0x0[r14]
ram:00035f52  ld.b 0x1[r15],r12
ram:00035f56  st.b r12,0x1[r14]
ram:00035f5a  ld.b 0x2[r15],r11
ram:00035f5e  st.b r11,0x2[r14]
ram:00035f62  movea 0x10,sp,r10
ram:00035f66  ld.w 0x0[r10],r7
ram:00035f6a  movea 0xd,sp,r10
ram:00035f6e  movea 0x14,sp,r17
ram:00035f72  ld.b 0x0[r10],r16
ram:00035f76  st.b r16,0x0[r17]
ram:00035f7a  ld.b 0x1[r10],r11
ram:00035f7e  st.b r11,0x1[r17]
ram:00035f82  ld.b 0x2[r10],r10
ram:00035f86  st.b r10,0x2[r17]
ram:00035f8a  movea 0x14,sp,r10
ram:00035f8e  ld.w 0x0[r10],r8
ram:00035f92  movea 0x3c,r29,r10
ram:00035f96  movea 0x18,sp,r11
ram:00035f9a  ld.b 0x0[r10],r12
ram:00035f9e  st.b r12,0x0[r11]
ram:00035fa2  ld.b 0x1[r10],r12
ram:00035fa6  st.b r12,0x1[r11]
ram:00035faa  ld.b 0x2[r10],r10
ram:00035fae  st.b r10,0x2[r11]
ram:00035fb2  movea 0x18,sp,r10
ram:00035fb6  ld.w 0x0[r10],r9
ram:00035fba  movea 0x3f,r29,r10
ram:00035fbe  mov sp,r11
ram:00035fc0  ld.b 0x0[r10],r12
ram:00035fc4  st.b r12,0x0[r11]
ram:00035fc8  ld.b 0x1[r10],r12
ram:00035fcc  st.b r12,0x1[r11]
ram:00035fd0  ld.b 0x2[r10],r10
ram:00035fd4  st.b r10,0x2[r11]
ram:00035fd8  jarl 0x000365f0,lp
ram:00035fdc  cmp r0,r10
ram:00035fde  bne 0x00035fe4
ram:00035fe0  jr 0x000364aa
ram:00035fe4  LAB_ram_00035fe4: mov r29,r6
ram:00035fe6  ld.bu 0x3f[r29],r15
ram:00035fea  mov r15,r7
ram:00035fec  ld.bu 0x40[r29],r14
ram:00035ff0  mov r14,r8
ram:00035ff2  ld.bu 0xf[sp],r13
ram:00035ff6  mov r13,r9
ram:00035ff8  ld.w 0x14[r29],r12
ram:00035ffc  st.w r12,0x0[sp]
ram:00036000  jarl 0x00035d9c,lp
ram:00036004  mov r29,r6
ram:00036006  ld.bu 0x3c[r29],r11
ram:0003600a  mov r11,r7
ram:0003600c  ld.bu 0x3d[r29],r10
ram:00036010  mov r10,r8
ram:00036012  ld.bu 0x3e[r29],r17
ram:00036016  mov r17,r9
ram:00036018  ld.w 0x14[r29],r16
ram:0003601c  st.w r16,0x0[sp]
ram:00036020  jarl 0x00035d1e,lp
ram:00036024  st.b r0,0x8[r29]
ram:00036028  st.b r0,0x9[r29]
ram:0003602c  mov r29,r6
ram:0003602e  mov 0x0,r7
ram:00036030  mov 0x0,r8
ram:00036032  jarl 0x000335b4,lp
ram:00036036  jr 0x000364aa
ram:0003603a  LAB_ram_0003603a: mov r29,r6
ram:0003603c  ld.bu 0x3f[r29],r15
ram:00036040  mov r15,r7
ram:00036042  ld.bu 0x40[r29],r14
ram:00036046  mov r14,r8
ram:00036048  ld.w 0x14[r29],r13
ram:0003604c  st.w r13,0x0[sp]
ram:00036050  mov 0x0,r9
ram:00036052  jarl 0x00035d9c,lp
ram:00036056  st.b r0,0x8[r29]
ram:0003605a  st.b r0,0x9[r29]
ram:0003605e  mov r29,r6
ram:00036060  mov 0x0,r7
ram:00036062  mov 0x0,r8
ram:00036064  jarl 0x000335b4,lp
ram:00036068  jr 0x000364aa
ram:0003606c  LAB_ram_0003606c: ld.bu 0xa[r29],r12
ram:00036070  cmp r0,r12
ram:00036072  bne 0x00036078
ram:00036074  jr 0x00036192
ram:00036078  LAB_ram_00036078: movea 0xd,sp,r6
ram:0003607c  movea 0xe,sp,r7
ram:00036080  movea 0xf,sp,r8
ram:00036084  jarl 0x000aaa22,lp
ram:00036088  movea 0xa,sp,r6
ram:0003608c  movea 0xb,sp,r7
ram:00036090  movea 0xc,sp,r8
ram:00036094  jarl 0x000aae26,lp
ram:00036098  mov r29,r6
ram:0003609a  movea 0xa,sp,r11
ram:0003609e  movea 0x1c,sp,r10
ram:000360a2  ld.b 0x0[r11],r17
ram:000360a6  st.b r17,0x0[r10]
ram:000360aa  ld.b 0x1[r11],r16
ram:000360ae  st.b r16,0x1[r10]
ram:000360b2  ld.b 0x2[r11],r15
ram:000360b6  st.b r15,0x2[r10]
ram:000360ba  movea 0x1c,sp,r10
ram:000360be  ld.w 0x0[r10],r7
ram:000360c2  movea 0xd,sp,r14
ram:000360c6  movea 0x20,sp,r13
ram:000360ca  ld.b 0x0[r14],r12
ram:000360ce  st.b r12,0x0[r13]
ram:000360d2  ld.b 0x1[r14],r10
ram:000360d6  st.b r10,0x1[r13]
ram:000360da  ld.b 0x2[r14],r10
ram:000360de  st.b r10,0x2[r13]
ram:000360e2  movea 0x20,sp,r10
ram:000360e6  ld.w 0x0[r10],r8
ram:000360ea  movea 0x3c,r29,r10
ram:000360ee  movea 0x24,sp,r11
ram:000360f2  ld.b 0x0[r10],r12
ram:000360f6  st.b r12,0x0[r11]
ram:000360fa  ld.b 0x1[r10],r12
ram:000360fe  st.b r12,0x1[r11]
ram:00036102  ld.b 0x2[r10],r10
ram:00036106  st.b r10,0x2[r11]
ram:0003610a  movea 0x24,sp,r10
ram:0003610e  ld.w 0x0[r10],r9
ram:00036112  movea 0x3f,r29,r10
ram:00036116  mov sp,r11
ram:00036118  ld.b 0x0[r10],r12
ram:0003611c  st.b r12,0x0[r11]
ram:00036120  ld.b 0x1[r10],r12
ram:00036124  st.b r12,0x1[r11]
ram:00036128  ld.b 0x2[r10],r10
ram:0003612c  st.b r10,0x2[r11]
ram:00036130  jarl 0x000365f0,lp
ram:00036134  cmp r0,r10
ram:00036136  bne 0x0003613c
ram:00036138  jr 0x000364aa
ram:0003613c  LAB_ram_0003613c: mov r29,r6
ram:0003613e  ld.bu 0x3f[r29],r11
ram:00036142  mov r11,r7
ram:00036144  ld.bu 0x40[r29],r10
ram:00036148  mov r10,r8
ram:0003614a  ld.bu 0xf[sp],r17
ram:0003614e  mov r17,r9
ram:00036150  ld.w 0x14[r29],r16
ram:00036154  st.w r16,0x0[sp]
ram:00036158  jarl 0x00035d9c,lp
ram:0003615c  mov r29,r6
ram:0003615e  ld.bu 0x3c[r29],r15
ram:00036162  mov r15,r7
ram:00036164  ld.bu 0x3d[r29],r14
ram:00036168  mov r14,r8
ram:0003616a  ld.bu 0x3e[r29],r13
ram:0003616e  mov r13,r9
ram:00036170  ld.w 0x14[r29],r12
ram:00036174  st.w r12,0x0[sp]
ram:00036178  jarl 0x00035d1e,lp
ram:0003617c  st.b r0,0x8[r29]
ram:00036180  st.b r0,0x9[r29]
ram:00036184  mov r29,r6
ram:00036186  mov 0x0,r7
ram:00036188  mov 0x0,r8
ram:0003618a  jarl 0x000335b4,lp
ram:0003618e  jr 0x000364aa
ram:00036192  LAB_ram_00036192: mov r29,r6
ram:00036194  ld.bu 0x3c[r29],r11
ram:00036198  mov r11,r7
ram:0003619a  ld.bu 0x3d[r29],r10
ram:0003619e  mov r10,r8
ram:000361a0  ld.bu 0x3e[r29],r17
ram:000361a4  mov r17,r9
ram:000361a6  ld.w 0x14[r29],r16
ram:000361aa  st.w r16,0x0[sp]
ram:000361ae  jarl 0x00035d1e,lp
ram:000361b2  st.b r0,0x8[r29]
ram:000361b6  st.b r0,0x9[r29]
ram:000361ba  mov r29,r6
ram:000361bc  mov 0x0,r7
ram:000361be  mov 0x0,r8
ram:000361c0  jarl 0x000335b4,lp
ram:000361c4  jr 0x000364aa
ram:000361c8  LAB_ram_000361c8: st.b r0,0x4[r29]
ram:000361cc  st.b r0,0x5[r29]
ram:000361d0  st.b r0,0x8[r29]
ram:000361d4  st.b r0,0x9[r29]
ram:000361d8  mov r29,r6
ram:000361da  mov 0x0,r7
ram:000361dc  mov 0x1,r8
ram:000361de  jarl 0x000335b4,lp
ram:000361e2  jr 0x000364aa
ram:000361e6  LAB_ram_000361e6: mov 0x1003f6c,r6
ram:000361ec  jarl 0x000368d6,lp
ram:000361f0  st.b r10,0x8[sp]
ram:000361f4  mov 0x1003f6c,r6
ram:000361fa  jarl 0x000368ca,lp
ram:000361fe  st.b r10,0x9[sp]
ram:00036202  ld.bu 0x2e[r29],r14
ram:00036206  mulhi 0x3c,r14,r15
ram:0003620a  ld.bu 0x2f[r29],r13
ram:0003620e  mov r13,r12
ram:00036210  add r15,r12
ram:00036212  ld.b 0x8[sp],r11
ram:00036216  mov r11,r17
ram:00036218  mul 0x3c,r17,r0
ram:0003621c  mov r17,r10
ram:0003621e  mov r10,r16
ram:00036220  add r12,r16
ram:00036222  ld.b 0x9[sp],r15
ram:00036226  mov r15,r14
ram:00036228  add r16,r14
ram:0003622a  mov r14,r13
ram:0003622c  sxh r13
ram:0003622e  mov r13,r28
ram:00036230  mov r28,r12
ram:00036232  mov r12,r6
ram:00036234  movea 0x8,sp,r7
ram:00036238  movea 0x9,sp,r8
ram:0003623c  jarl 0x0003653a,lp
ram:00036240  mov r29,r6
ram:00036242  ld.bu 0x8[sp],r11
ram:00036246  mov r11,r10
ram:00036248  mov r10,r7
ram:0003624a  ld.bu 0x9[sp],r17
ram:0003624e  mov r17,r16
ram:00036250  mov r16,r8
ram:00036252  ld.bu 0x30[r29],r15
ram:00036256  mov r15,r9
ram:00036258  mov 0x2,r14
ram:0003625a  st.w r14,0x0[sp]
ram:0003625e  jarl 0x00035d9c,lp
ram:00036262  mov r29,r6
ram:00036264  mov r28,r13
ram:00036266  mov r13,r7
ram:00036268  mov 0x0,r8
ram:0003626a  mov 0x0,r9
ram:0003626c  jarl 0x00035c3a,lp
ram:00036270  mov r29,r6
ram:00036272  jarl 0x000364bc,lp
ram:00036276  mov 0x1,r12
ram:00036278  st.b r12,0x5[r29]
ram:0003627c  mov 0x1,r11
ram:0003627e  st.b r11,0x9[r29]
ram:00036282  st.b r0,0x8[r29]
ram:00036286  mov r29,r6
ram:00036288  mov 0x1,r7
ram:0003628a  mov 0x0,r8
ram:0003628c  jarl 0x000335b4,lp
ram:00036290  jr 0x000364aa
ram:00036294  LAB_ram_00036294: ld.bu 0x36[r29],r17
ram:00036298  mulhi 0x3c,r17,r10
ram:0003629c  ld.bu 0x37[r29],r16
ram:000362a0  mov r16,r15
ram:000362a2  add r10,r15
ram:000362a4  ld.b 0x38[r29],r14
ram:000362a8  mov r14,r12
ram:000362aa  mul 0x1e,r12,r0
ram:000362ae  mov r12,r13
ram:000362b0  mov r13,r11
ram:000362b2  add r15,r11
ram:000362b4  ld.bu 0x2e[r29],r17
ram:000362b8  mulhi 0x3c,r17,r10
ram:000362bc  mov r11,r16
ram:000362be  sub r10,r16
ram:000362c0  ld.bu 0x2f[r29],r15
ram:000362c4  mov r16,r14
ram:000362c6  sub r15,r14
ram:000362c8  mov r14,r13
ram:000362ca  sxh r13
ram:000362cc  mov r13,r12
ram:000362ce  movea 0x3c,r0,r10
ram:000362d2  mov r12,r11
ram:000362d4  divh r10,r11
ram:000362d6  mov r11,r17
ram:000362d8  sxb r17
ram:000362da  st.b r17,0x8[sp]
ram:000362de  mov r13,r16
ram:000362e0  movea 0x3c,r0,r14
ram:000362e4  mov r16,r13
ram:000362e6  divh r14,r13,r15
ram:000362ea  mov r15,r12
ram:000362ec  sxb r12
ram:000362ee  st.b r12,0x9[sp]
ram:000362f2  ld.b 0x9[sp],r11
ram:000362f6  mov r11,r10
ram:000362f8  sar 0x1f,r10
ram:000362fa  xor r10,r11
ram:000362fc  sub r10,r11
ram:000362fe  cmp 0xf,r11
ram:00036300  bge 0x00036308
ram:00036302  st.b r0,0x9[sp]
ram:00036306  br 0x00036364
ram:00036308  LAB_ram_00036308: ld.b 0x9[sp],r10
ram:0003630c  mov r10,r16
ram:0003630e  sar 0x1f,r16
ram:00036310  mov r10,r17
ram:00036312  xor r16,r17
ram:00036314  sub r16,r17
ram:00036316  cmp 0xf,r17
ram:00036318  blt 0x00036346
ram:0003631a  ld.b 0x9[sp],r10
ram:0003631e  mov r10,r14
ram:00036320  sar 0x1f,r14
ram:00036322  mov r10,r15
ram:00036324  xor r14,r15
ram:00036326  sub r14,r15
ram:00036328  addi -0x2c,r15,r0
ram:0003632c  bge 0x00036346
ram:0003632e  ld.b 0x9[sp],r13
ram:00036332  cmp r0,r13
ram:00036334  ble 0x0003633c
ram:00036336  movea 0x1e,r0,r10
ram:0003633a  br 0x00036340
ram:0003633c  LAB_ram_0003633c: movea -0x1e,r0,r10
ram:00036340  LAB_ram_00036340: st.b r10,0x9[sp]
ram:00036344  br 0x00036364
ram:00036346  LAB_ram_00036346: ld.b 0x9[sp],r12
ram:0003634a  cmp r0,r12
ram:0003634c  ble 0x00036352
ram:0003634e  mov 0x1,r10
ram:00036350  br 0x00036354
ram:00036352  LAB_ram_00036352: mov -0x1,r10
ram:00036354  LAB_ram_00036354: mov r10,r11
ram:00036356  ld.b 0x8[sp],r10
ram:0003635a  add r11,r10
ram:0003635c  st.b r10,0x8[sp]
ram:00036360  st.b r0,0x9[sp]
ram:00036364  LAB_ram_00036364: mov 0x1003f6c,r6
ram:0003636a  movea 0x8,sp,r7
ram:0003636e  movea 0x9,sp,r8
ram:00036372  jarl 0x00036912,lp
ram:00036376  ld.bu 0x2e[r29],r16
ram:0003637a  mulhi 0x3c,r16,r17
ram:0003637e  ld.bu 0x2f[r29],r15
ram:00036382  mov r15,r14
ram:00036384  add r17,r14
ram:00036386  ld.b 0x8[sp],r13
ram:0003638a  mov r13,r11
ram:0003638c  mul 0x3c,r11,r0
ram:00036390  mov r11,r12
ram:00036392  mov r12,r10
ram:00036394  add r14,r10
ram:00036396  ld.b 0x9[sp],r17
ram:0003639a  mov r17,r16
ram:0003639c  add r10,r16
ram:0003639e  mov r16,r15
ram:000363a0  sxh r15
ram:000363a2  mov r15,r28
ram:000363a4  mov r28,r14
ram:000363a6  mov r14,r6
ram:000363a8  movea 0x8,sp,r7
ram:000363ac  movea 0x9,sp,r8
ram:000363b0  jarl 0x0003653a,lp
ram:000363b4  mov r29,r6
ram:000363b6  ld.bu 0x8[sp],r13
ram:000363ba  mov r13,r12
ram:000363bc  mov r12,r7
ram:000363be  ld.bu 0x9[sp],r11
ram:000363c2  mov r11,r10
ram:000363c4  mov r10,r8
ram:000363c6  ld.bu 0x30[r29],r17
ram:000363ca  mov r17,r9
ram:000363cc  mov 0x2,r16
ram:000363ce  st.w r16,0x0[sp]
ram:000363d2  jarl 0x00035d9c,lp
ram:000363d6  mov r29,r6
ram:000363d8  mov r28,r15
ram:000363da  mov r15,r7
ram:000363dc  mov 0x0,r8
ram:000363de  mov 0x0,r9
ram:000363e0  jarl 0x00035c3a,lp
ram:000363e4  mov r29,r6
ram:000363e6  jarl 0x000364bc,lp
ram:000363ea  mov 0x1,r14
ram:000363ec  st.b r14,0x5[r29]
ram:000363f0  mov 0x1,r13
ram:000363f2  st.b r13,0x9[r29]
ram:000363f6  mov 0x1,r12
ram:000363f8  st.b r12,0x8[r29]
ram:000363fc  mov r29,r6
ram:000363fe  mov 0x1,r7
ram:00036400  mov 0x0,r8
ram:00036402  jarl 0x000335b4,lp
ram:00036406  br 0x000364aa
ram:00036408  LAB_ram_00036408: movea 0x7,sp,r6
ram:0003640c  movea 0x8,sp,r7
ram:00036410  movea 0x9,sp,r8
ram:00036414  jarl 0x000aaa22,lp
ram:00036418  ld.bu 0x36[r29],r10
ram:0003641c  mulhi 0x3c,r10,r11
ram:00036420  ld.bu 0x37[r29],r17
ram:00036424  mov r17,r16
ram:00036426  add r11,r16
ram:00036428  ld.b 0x38[r29],r15
ram:0003642c  mov r15,r13
ram:0003642e  mul 0x1e,r13,r0
ram:00036432  mov r13,r14
ram:00036434  mov r14,r12
ram:00036436  add r16,r12
ram:00036438  mov r12,r11
ram:0003643a  sxh r11
ram:0003643c  mov r11,r28
ram:0003643e  mov r28,r10
ram:00036440  mov r10,r6
ram:00036442  movea 0x7,sp,r7
ram:00036446  movea 0x8,sp,r8
ram:0003644a  jarl 0x0003653a,lp
ram:0003644e  mov r29,r6
ram:00036450  ld.bu 0x7[sp],r17
ram:00036454  mov r17,r7
ram:00036456  ld.bu 0x8[sp],r16
ram:0003645a  mov r16,r8
ram:0003645c  mov 0x2,r15
ram:0003645e  st.w r15,0x0[sp]
ram:00036462  mov 0x0,r9
ram:00036464  jarl 0x00035d9c,lp
ram:00036468  mov r29,r6
ram:0003646a  mov r28,r14
ram:0003646c  mov r14,r7
ram:0003646e  mov 0x1,r8
ram:00036470  mov 0x0,r9
ram:00036472  jarl 0x00035c3a,lp
ram:00036476  st.b r0,0x9[r29]
ram:0003647a  mov 0x1,r13
ram:0003647c  st.b r13,0x8[r29]
ram:00036480  mov 0x1,r12
ram:00036482  st.b r12,0x4[r29]
ram:00036486  mov r29,r6
ram:00036488  mov 0x1,r7
ram:0003648a  mov 0x0,r8
ram:0003648c  jarl 0x000335b4,lp
ram:00036490  br 0x000364aa
ram:00036492  LAB_ram_00036492: movhi 0x100,r0,r6
ram:00036496  ld.w 0x3f7c[r6],r6
ram:0003649a  mov 0x1,r7
ram:0003649c  jarl 0x0002ed06,lp
ram:000364a0  mov 0xc5d58,r6
ram:000364a6  jarl 0x0002ed62,lp
ram:000364aa  LAB_ram_000364aa: ld.w 0x30[sp],lp
ram:000364ae  ld.w 0x28[sp],r29
ram:000364b2  ld.w 0x2c[sp],r28
ram:000364b6  addi 0x34,sp,sp
ram:000364ba  jmp [lp]
*/
