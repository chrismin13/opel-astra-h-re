// FUN_ram_0000e22a @ ram:0000e22a  (1178 bytes)

void FUN_ram_0000e22a(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  if (((&DAT_ram_01003082)[param_1 * 4] & 4) != 0) {
    (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] & 0xbf;
    (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] & 0x7f;
    FUN_ram_0000a558();
    (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] & 0xfb;
    FUN_ram_0000a526();
    cVar1 = (&DAT_ram_000c27ed)[param_1];
    while( true ) {
      cVar1 = cVar1 + -1;
      iVar4 = (int)cVar1;
      if (iVar4 < (char)(&DAT_ram_000c27ec)[param_1]) break;
      if (((&DAT_ram_010030cc)[iVar4] & 0x40) != 0) {
        (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] | 0x80;
        if (((&DAT_ram_010030cc)[iVar4] & 0x43) == 0x40) {
          FUN_ram_0000a558();
          (&DAT_ram_010030ad)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar4)] =
               (&DAT_ram_010030ad)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar4)] |
               (&DAT_ram_000c2800)[iVar4];
          (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 8;
          FUN_ram_0000a526();
          FUN_ram_00024486(param_1,iVar4 - (uint)(byte)(&DAT_ram_000c27ec)[param_1] & 0xff,0);
          if (*(short *)(&DAT_ram_01003090 + param_1 * 2) == 0) {
            (&DAT_ram_010030a6)[param_1] = (&DAT_ram_000c29b0)[param_1 * 2] + '\x01';
            FUN_ram_0000d1ce(param_1);
          }
        }
        if ((((&DAT_ram_010030cc)[iVar4] & 2) != 0) && (((&DAT_ram_010030cc)[iVar4] & 1) != 0)) {
          FUN_ram_00011d8c(param_1,cVar1);
          FUN_ram_00024486(param_1,iVar4 - (uint)(byte)(&DAT_ram_000c27ec)[param_1] & 0xff,1);
        }
        FUN_ram_0000a558();
        (&DAT_ram_010030cc)[iVar4] = (&DAT_ram_010030cc)[iVar4] & 0xbe;
        FUN_ram_0000a526();
      }
      if (((&DAT_ram_010030cc)[iVar4] & 0x20) != 0) {
        if (((&DAT_ram_010030cc)[iVar4] & 0x10) == 0) {
          FUN_ram_0000a558();
          iVar2 = FUN_ram_0001159c(param_1,cVar1);
          if (iVar2 != -3) {
            (&DAT_ram_010030cc)[iVar4] = (&DAT_ram_010030cc)[iVar4] | 0x10;
          }
          FUN_ram_0000a526();
        }
        if (*(short *)(&DAT_ram_010030b0 + iVar4 * 2) == 0) {
          FUN_ram_00011176(param_1,cVar1);
          FUN_ram_000243b4(param_1,iVar4 - (uint)(byte)(&DAT_ram_000c27ec)[param_1] & 0xff);
        }
        if ((*(ushort *)(&DAT_ram_010030b0 + iVar4 * 2) <=
             *(ushort *)(&DAT_ram_000c234c + param_1 * 2)) &&
           (((&DAT_ram_010030cc)[iVar4] & 8) == 0)) {
          FUN_ram_00011390(param_1,cVar1);
        }
        FUN_ram_0000a558();
        (&DAT_ram_010030cc)[iVar4] = (&DAT_ram_010030cc)[iVar4] & 0xdf;
        (&DAT_ram_010030cc)[iVar4] = (&DAT_ram_010030cc)[iVar4] | 2;
        FUN_ram_0000a526();
        (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] | 0x80;
        if (((&DAT_ram_010030cc)[iVar4] & 8) == 0) {
          *(undefined2 *)(&DAT_ram_010030b0 + iVar4 * 2) =
               *(undefined2 *)(&DAT_ram_000c2348 + param_1 * 2);
        }
      }
      if ((((&DAT_ram_010030cc)[iVar4] & 0x84) != 0) && (((&DAT_ram_010030cc)[iVar4] & 8) == 0)) {
        (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] | 0x40;
      }
      if (((&DAT_ram_010030cc)[iVar4] & 10) != 0) {
        (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] | 0x80;
      }
    }
    if (((&DAT_ram_01003081)[param_1 * 4] & 0x40) == 0) {
      (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] & 0xfb;
    }
    else {
      (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] | 4;
    }
    pbVar3 = &DAT_ram_01003080 + param_1 * 4;
    if (((&DAT_ram_01003081)[param_1 * 4] & 0x80) == 0) {
      *pbVar3 = *pbVar3 & 0xfd;
    }
    else {
      *pbVar3 = *pbVar3 | 2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000e22a  add -0xc,sp
ram:0000e22c  st.w lp,0x8[sp]
ram:0000e230  st.w r28,0x4[sp]
ram:0000e234  st.w r29,0x0[sp]
ram:0000e238  mov r6,r28
ram:0000e23a  mov r28,r16
ram:0000e23c  shl 0x2,r16
ram:0000e23e  mov r16,r17
ram:0000e240  mov 0x1003080,r14
ram:0000e246  mov r17,r15
ram:0000e248  add r14,r15
ram:0000e24a  tst1 0x2,0x2[r15]
ram:0000e24e  bne 0x0000e254
ram:0000e250  jr 0x0000e6b4
ram:0000e254  LAB_ram_0000e254: mov r28,r12
ram:0000e256  shl 0x2,r12
ram:0000e258  mov r12,r13
ram:0000e25a  mov 0x1003080,r10
ram:0000e260  mov r13,r11
ram:0000e262  add r10,r11
ram:0000e264  clr1 0x6,0x1[r11]
ram:0000e268  mov r28,r16
ram:0000e26a  shl 0x2,r16
ram:0000e26c  mov r16,r17
ram:0000e26e  mov 0x1003080,r14
ram:0000e274  mov r17,r15
ram:0000e276  add r14,r15
ram:0000e278  clr1 0x7,0x1[r15]
ram:0000e27c  jarl 0x0000a558,lp
ram:0000e280  mov r28,r12
ram:0000e282  shl 0x2,r12
ram:0000e284  mov r12,r13
ram:0000e286  mov 0x1003080,r10
ram:0000e28c  mov r13,r11
ram:0000e28e  add r10,r11
ram:0000e290  clr1 0x2,0x2[r11]
ram:0000e294  jarl 0x0000a526,lp
ram:0000e298  addi 0x1,r28,r17
ram:0000e29c  mov 0xc27ec,r15
ram:0000e2a2  mov r17,r16
ram:0000e2a4  add r15,r16
ram:0000e2a6  ld.b 0x0[r16],r14
ram:0000e2aa  mov r14,r13
ram:0000e2ac  addi -0x1,r13,r12
ram:0000e2b0  mov r12,r11
ram:0000e2b2  sxb r11
ram:0000e2b4  mov r11,r29
ram:0000e2b6  jr 0x0000e63a
ram:0000e2ba  LAB_ram_0000e2ba: mov 0x10030cc,r17
ram:0000e2c0  mov r29,r16
ram:0000e2c2  add r17,r16
ram:0000e2c4  mov r16,r10
ram:0000e2c6  ld.bu 0x0[r10],r14
ram:0000e2ca  andi 0x40,r14,r15
ram:0000e2ce  cmp r0,r15
ram:0000e2d0  bne 0x0000e2d6
ram:0000e2d2  jr 0x0000e446
ram:0000e2d6  LAB_ram_0000e2d6: mov r28,r12
ram:0000e2d8  shl 0x2,r12
ram:0000e2da  mov r12,r13
ram:0000e2dc  mov 0x1003080,r10
ram:0000e2e2  mov r13,r11
ram:0000e2e4  add r10,r11
ram:0000e2e6  set1 0x7,0x1[r11]
ram:0000e2ea  mov 0x10030cc,r16
ram:0000e2f0  mov r29,r15
ram:0000e2f2  add r16,r15
ram:0000e2f4  mov r15,r17
ram:0000e2f6  ld.bu 0x0[r17],r14
ram:0000e2fa  andi 0x43,r14,r13
ram:0000e2fe  addi -0x40,r13,r0
ram:0000e302  bne 0x0000e3c4
ram:0000e304  jarl 0x0000a558,lp
ram:0000e308  mov 0xc2800,r11
ram:0000e30e  mov r29,r10
ram:0000e310  add r11,r10
ram:0000e312  mov r10,r12
ram:0000e314  ld.bu 0x0[r12],r17
ram:0000e318  mov r17,r16
ram:0000e31a  mov 0xc27f0,r14
ram:0000e320  mov r29,r13
ram:0000e322  add r14,r13
ram:0000e324  mov r13,r15
ram:0000e326  ld.bu 0x0[r15],r11
ram:0000e32a  mov 0x10030ad,r10
ram:0000e330  mov r11,r12
ram:0000e332  add r10,r12
ram:0000e334  ld.bu 0x0[r12],r17
ram:0000e338  or r16,r17
ram:0000e33a  st.b r17,0x0[r12]
ram:0000e33e  mov r28,r15
ram:0000e340  shl 0x2,r15
ram:0000e342  mov r15,r16
ram:0000e344  mov 0x1003080,r13
ram:0000e34a  mov r16,r14
ram:0000e34c  add r13,r14
ram:0000e34e  set1 0x3,0x2[r14]
ram:0000e352  jarl 0x0000a526,lp
ram:0000e356  mov r28,r6
ram:0000e358  mov r29,r12
ram:0000e35a  mov 0xc27ec,r10
ram:0000e360  mov r28,r11
ram:0000e362  add r10,r11
ram:0000e364  ld.bu 0x0[r11],r17
ram:0000e368  mov r12,r16
ram:0000e36a  sub r17,r16
ram:0000e36c  mov r16,r15
ram:0000e36e  zxb r15
ram:0000e370  mov r15,r14
ram:0000e372  mov r14,r7
ram:0000e374  mov 0x0,r8
ram:0000e376  jarl 0x00024486,lp
ram:0000e37a  mov r28,r12
ram:0000e37c  shl 0x1,r12
ram:0000e37e  mov r12,r13
ram:0000e380  mov 0x1003090,r10
ram:0000e386  mov r13,r11
ram:0000e388  add r10,r11
ram:0000e38a  ld.hu 0x0[r11],r17
ram:0000e38e  cmp r0,r17
ram:0000e390  bne 0x0000e3c4
ram:0000e392  mov 0x10030a6,r15
ram:0000e398  mov r28,r16
ram:0000e39a  add r15,r16
ram:0000e39c  mov r28,r13
ram:0000e39e  shl 0x1,r13
ram:0000e3a0  mov r13,r14
ram:0000e3a2  mov 0xc29b0,r11
ram:0000e3a8  mov r14,r12
ram:0000e3aa  add r11,r12
ram:0000e3ac  ld.bu 0x0[r12],r10
ram:0000e3b0  mov r10,r17
ram:0000e3b2  addi 0x1,r17,r15
ram:0000e3b6  mov r15,r14
ram:0000e3b8  zxb r14
ram:0000e3ba  st.b r14,0x0[r16]
ram:0000e3be  mov r28,r6
ram:0000e3c0  jarl 0x0000d1ce,lp
ram:0000e3c4  LAB_ram_0000e3c4: mov 0x10030cc,r12
ram:0000e3ca  mov r29,r11
ram:0000e3cc  add r12,r11
ram:0000e3ce  mov r11,r13
ram:0000e3d0  ld.bu 0x0[r13],r17
ram:0000e3d4  andi 0x2,r17,r10
ram:0000e3d8  cmp r0,r10
ram:0000e3da  be 0x0000e426
ram:0000e3dc  mov 0x10030cc,r15
ram:0000e3e2  mov r29,r14
ram:0000e3e4  add r15,r14
ram:0000e3e6  mov r14,r16
ram:0000e3e8  ld.bu 0x0[r16],r12
ram:0000e3ec  andi 0x1,r12,r13
ram:0000e3f0  cmp r0,r13
ram:0000e3f2  be 0x0000e426
ram:0000e3f4  mov r28,r6
ram:0000e3f6  mov r29,r11
ram:0000e3f8  zxb r11
ram:0000e3fa  mov r11,r10
ram:0000e3fc  mov r10,r7
ram:0000e3fe  jarl 0x00011d8c,lp
ram:0000e402  mov r28,r6
ram:0000e404  mov r29,r17
ram:0000e406  mov 0xc27ec,r15
ram:0000e40c  mov r28,r16
ram:0000e40e  add r15,r16
ram:0000e410  ld.bu 0x0[r16],r14
ram:0000e414  mov r17,r13
ram:0000e416  sub r14,r13
ram:0000e418  mov r13,r12
ram:0000e41a  zxb r12
ram:0000e41c  mov r12,r11
ram:0000e41e  mov r11,r7
ram:0000e420  mov 0x1,r8
ram:0000e422  jarl 0x00024486,lp
ram:0000e426  LAB_ram_0000e426: jarl 0x0000a558,lp
ram:0000e42a  mov 0x10030cc,r17
ram:0000e430  mov r29,r16
ram:0000e432  add r17,r16
ram:0000e434  mov r16,r10
ram:0000e436  ld.bu 0x0[r10],r15
ram:0000e43a  andi 0xbe,r15,r15
ram:0000e43e  st.b r15,0x0[r10]
ram:0000e442  jarl 0x0000a526,lp
ram:0000e446  LAB_ram_0000e446: mov 0x10030cc,r13
ram:0000e44c  mov r29,r12
ram:0000e44e  add r13,r12
ram:0000e450  mov r12,r14
ram:0000e452  ld.bu 0x0[r14],r10
ram:0000e456  andi 0x20,r10,r11
ram:0000e45a  cmp r0,r11
ram:0000e45c  bne 0x0000e462
ram:0000e45e  jr 0x0000e5c6
ram:0000e462  LAB_ram_0000e462: mov 0x10030cc,r16
ram:0000e468  mov r29,r15
ram:0000e46a  add r16,r15
ram:0000e46c  mov r15,r17
ram:0000e46e  ld.bu 0x0[r17],r13
ram:0000e472  andi 0x10,r13,r14
ram:0000e476  cmp r0,r14
ram:0000e478  bne 0x0000e4a6
ram:0000e47a  jarl 0x0000a558,lp
ram:0000e47e  mov r28,r6
ram:0000e480  mov r29,r12
ram:0000e482  zxb r12
ram:0000e484  mov r12,r11
ram:0000e486  mov r11,r7
ram:0000e488  jarl 0x0001159c,lp
ram:0000e48c  cmp -0x3,r10
ram:0000e48e  be 0x0000e4a2
ram:0000e490  mov 0x10030cc,r17
ram:0000e496  mov r29,r16
ram:0000e498  add r17,r16
ram:0000e49a  mov r16,r10
ram:0000e49c  mov r10,r15
ram:0000e49e  set1 0x4,0x0[r15]
ram:0000e4a2  LAB_ram_0000e4a2: jarl 0x0000a526,lp
ram:0000e4a6  LAB_ram_0000e4a6: mov r29,r13
ram:0000e4a8  shl 0x1,r13
ram:0000e4aa  mov r13,r14
ram:0000e4ac  mov 0x10030b0,r11
ram:0000e4b2  mov r14,r12
ram:0000e4b4  add r11,r12
ram:0000e4b6  ld.hu 0x0[r12],r10
ram:0000e4ba  cmp r0,r10
ram:0000e4bc  bne 0x0000e4ee
ram:0000e4be  mov r28,r6
ram:0000e4c0  mov r29,r17
ram:0000e4c2  zxb r17
ram:0000e4c4  mov r17,r16
ram:0000e4c6  mov r16,r7
ram:0000e4c8  jarl 0x00011176,lp
ram:0000e4cc  mov r28,r6
ram:0000e4ce  mov r29,r15
ram:0000e4d0  mov 0xc27ec,r13
ram:0000e4d6  mov r28,r14
ram:0000e4d8  add r13,r14
ram:0000e4da  ld.bu 0x0[r14],r12
ram:0000e4de  mov r15,r11
ram:0000e4e0  sub r12,r11
ram:0000e4e2  mov r11,r10
ram:0000e4e4  zxb r10
ram:0000e4e6  mov r10,r17
ram:0000e4e8  mov r17,r7
ram:0000e4ea  jarl 0x000243b4,lp
ram:0000e4ee  LAB_ram_0000e4ee: mov r29,r15
ram:0000e4f0  shl 0x1,r15
ram:0000e4f2  mov r15,r16
ram:0000e4f4  mov 0x10030b0,r13
ram:0000e4fa  mov r16,r14
ram:0000e4fc  add r13,r14
ram:0000e4fe  ld.hu 0x0[r14],r12
ram:0000e502  mov r28,r10
ram:0000e504  shl 0x1,r10
ram:0000e506  mov r10,r11
ram:0000e508  mov 0xc234c,r16
ram:0000e50e  mov r11,r17
ram:0000e510  add r16,r17
ram:0000e512  ld.hu 0x0[r17],r15
ram:0000e516  cmp r15,r12
ram:0000e518  bh 0x0000e540
ram:0000e51a  mov 0x10030cc,r13
ram:0000e520  mov r29,r12
ram:0000e522  add r13,r12
ram:0000e524  mov r12,r14
ram:0000e526  ld.bu 0x0[r14],r10
ram:0000e52a  andi 0x8,r10,r11
ram:0000e52e  cmp r0,r11
ram:0000e530  bne 0x0000e540
ram:0000e532  mov r28,r6
ram:0000e534  mov r29,r17
ram:0000e536  zxb r17
ram:0000e538  mov r17,r16
ram:0000e53a  mov r16,r7
ram:0000e53c  jarl 0x00011390,lp
ram:0000e540  LAB_ram_0000e540: jarl 0x0000a558,lp
ram:0000e544  mov 0x10030cc,r14
ram:0000e54a  mov r29,r13
ram:0000e54c  add r14,r13
ram:0000e54e  mov r13,r15
ram:0000e550  ld.bu 0x0[r15],r12
ram:0000e554  andi 0xdf,r12,r12
ram:0000e558  st.b r12,0x0[r15]
ram:0000e55c  mov 0x10030cc,r10
ram:0000e562  mov r29,r17
ram:0000e564  add r10,r17
ram:0000e566  mov r17,r11
ram:0000e568  mov r11,r16
ram:0000e56a  set1 0x1,0x0[r16]
ram:0000e56e  jarl 0x0000a526,lp
ram:0000e572  mov r28,r14
ram:0000e574  shl 0x2,r14
ram:0000e576  mov r14,r15
ram:0000e578  mov 0x1003080,r12
ram:0000e57e  mov r15,r13
ram:0000e580  add r12,r13
ram:0000e582  set1 0x7,0x1[r13]
ram:0000e586  mov 0x10030cc,r10
ram:0000e58c  mov r29,r17
ram:0000e58e  add r10,r17
ram:0000e590  mov r17,r11
ram:0000e592  ld.bu 0x0[r11],r15
ram:0000e596  andi 0x8,r15,r16
ram:0000e59a  cmp r0,r16
ram:0000e59c  bne 0x0000e5c6
ram:0000e59e  mov r29,r13
ram:0000e5a0  shl 0x1,r13
ram:0000e5a2  mov r13,r14
ram:0000e5a4  mov 0x10030b0,r11
ram:0000e5aa  mov r14,r12
ram:0000e5ac  add r11,r12
ram:0000e5ae  mov r28,r17
ram:0000e5b0  shl 0x1,r17
ram:0000e5b2  mov r17,r10
ram:0000e5b4  mov 0xc2348,r15
ram:0000e5ba  mov r10,r16
ram:0000e5bc  add r15,r16
ram:0000e5be  ld.hu 0x0[r16],r14
ram:0000e5c2  st.h r14,0x0[r12]
ram:0000e5c6  LAB_ram_0000e5c6: mov 0x10030cc,r12
ram:0000e5cc  mov r29,r11
ram:0000e5ce  add r12,r11
ram:0000e5d0  mov r11,r13
ram:0000e5d2  ld.bu 0x0[r13],r17
ram:0000e5d6  andi 0x84,r17,r10
ram:0000e5da  cmp r0,r10
ram:0000e5dc  be 0x0000e60a
ram:0000e5de  mov 0x10030cc,r15
ram:0000e5e4  mov r29,r14
ram:0000e5e6  add r15,r14
ram:0000e5e8  mov r14,r16
ram:0000e5ea  ld.bu 0x0[r16],r12
ram:0000e5ee  andi 0x8,r12,r13
ram:0000e5f2  cmp r0,r13
ram:0000e5f4  bne 0x0000e60a
ram:0000e5f6  mov r28,r10
ram:0000e5f8  shl 0x2,r10
ram:0000e5fa  mov r10,r11
ram:0000e5fc  mov 0x1003080,r16
ram:0000e602  mov r11,r17
ram:0000e604  add r16,r17
ram:0000e606  set1 0x6,0x1[r17]
ram:0000e60a  LAB_ram_0000e60a: mov 0x10030cc,r14
ram:0000e610  mov r29,r13
ram:0000e612  add r14,r13
ram:0000e614  mov r13,r15
ram:0000e616  ld.bu 0x0[r15],r11
ram:0000e61a  andi 0xa,r11,r12
ram:0000e61e  cmp r0,r12
ram:0000e620  be 0x0000e636
ram:0000e622  mov r28,r17
ram:0000e624  shl 0x2,r17
ram:0000e626  mov r17,r10
ram:0000e628  mov 0x1003080,r15
ram:0000e62e  mov r10,r16
ram:0000e630  add r15,r16
ram:0000e632  set1 0x7,0x1[r16]
ram:0000e636  LAB_ram_0000e636: add -0x1,r29
ram:0000e638  sxb r29
ram:0000e63a  LAB_ram_0000e63a: mov r29,r14
ram:0000e63c  mov 0xc27ec,r12
ram:0000e642  mov r28,r13
ram:0000e644  add r12,r13
ram:0000e646  ld.b 0x0[r13],r11
ram:0000e64a  mov r11,r10
ram:0000e64c  cmp r10,r14
ram:0000e64e  blt 0x0000e654
ram:0000e650  jr 0x0000e2ba
ram:0000e654  LAB_ram_0000e654: mov r28,r16
ram:0000e656  shl 0x2,r16
ram:0000e658  mov r16,r17
ram:0000e65a  mov 0x1003080,r14
ram:0000e660  mov r17,r15
ram:0000e662  add r14,r15
ram:0000e664  mov r28,r12
ram:0000e666  shl 0x2,r12
ram:0000e668  mov r12,r13
ram:0000e66a  mov 0x1003080,r10
ram:0000e670  mov r13,r11
ram:0000e672  add r10,r11
ram:0000e674  tst1 0x6,0x1[r15]
ram:0000e678  be 0x0000e680
ram:0000e67a  set1 0x2,0x1[r11]
ram:0000e67e  br 0x0000e684
ram:0000e680  LAB_ram_0000e680: clr1 0x2,0x1[r11]
ram:0000e684  LAB_ram_0000e684: mov r28,r16
ram:0000e686  shl 0x2,r16
ram:0000e688  mov r16,r17
ram:0000e68a  mov 0x1003080,r14
ram:0000e690  mov r17,r15
ram:0000e692  add r14,r15
ram:0000e694  mov r28,r12
ram:0000e696  shl 0x2,r12
ram:0000e698  mov r12,r13
ram:0000e69a  mov 0x1003080,r10
ram:0000e6a0  mov r13,r11
ram:0000e6a2  add r10,r11
ram:0000e6a4  tst1 0x7,0x1[r15]
ram:0000e6a8  be 0x0000e6b0
ram:0000e6aa  set1 0x1,0x0[r11]
ram:0000e6ae  br 0x0000e6b4
ram:0000e6b0  LAB_ram_0000e6b0: clr1 0x1,0x0[r11]
ram:0000e6b4  LAB_ram_0000e6b4: ld.w 0x8[sp],lp
ram:0000e6b8  ld.w 0x0[sp],r29
ram:0000e6bc  ld.w 0x4[sp],r28
ram:0000e6c0  add 0xc,sp
ram:0000e6c2  jmp [lp]
*/
