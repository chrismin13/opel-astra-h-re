// FUN_ram_000bdda0 @ ram:000bdda0  (730 bytes)

int FUN_ram_000bdda0(undefined4 param_1,code *param_2,char *param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,uint param_7,
                    undefined4 UNRECOVERED_JUMPTABLE_00,uint param_9,undefined4 param_10,
                    int param_11)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  int unaff_gp;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  code *unaff_r29;
  undefined4 in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_00000084;
  undefined4 uStack00000088;
  code *pcStack0000008c;
  undefined1 uStack00000090;
  undefined1 uStack00000091;
  char cStack00000092;
  char cStack00000093;
  char cStack00000094;
  undefined1 uStack00000095;
  char cStack00000097;
  undefined4 in_stack_00000098;
  uint *in_stack_000000c0;
  uint in_stack_000000c4;
  
  iVar10 = 0;
  UNRECOVERED_JUMPTABLE_00 = param_2;
  param_10 = param_1;
  uStack00000088 = param_1;
  pcStack0000008c = param_2;
  if (param_3 == (char *)0x0) {
    param_3 = (char *)(unaff_gp + -0x55d6);
  }
  do {
    iVar8 = (int)*param_3;
    if (iVar8 == 0) {
      return iVar10;
    }
    if (iVar8 != 0x25) {
                    /* WARNING: Could not recover jumptable at 0x000bdde6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar10 = (*UNRECOVERED_JUMPTABLE_00)(iVar8,param_10);
      return iVar10;
    }
    bVar3 = false;
    in_stack_00000080 = -1;
    in_stack_00000084 = -1;
    for (puVar6 = (undefined4 *)&stack0x00000090; cVar2 = cStack00000092, cVar4 = cStack00000093,
        puVar6 <= (undefined4 *)((int)&stack0x00000098 + 3);
        puVar6 = (undefined4 *)((int)puVar6 + 1)) {
      *(undefined1 *)puVar6 = 0;
    }
    while( true ) {
      do {
        while( true ) {
          do {
            while( true ) {
              cStack00000093 = cVar4;
              cStack00000092 = cVar2;
              pcVar11 = param_3;
              param_3 = pcVar11 + 1;
              cVar1 = *param_3;
              iVar8 = (int)cVar1;
              cVar4 = cStack00000093;
              if (iVar8 != 0x2d) break;
              uStack00000091 = 1;
              cVar2 = cStack00000092;
            }
            cVar2 = cVar1;
          } while (iVar8 == 0x2b);
          if (iVar8 != 0x30) break;
          uStack00000090 = 1;
          cVar2 = cStack00000092;
        }
        cVar2 = cStack00000092;
        cVar4 = cVar1;
      } while (iVar8 == 0x20);
      if (iVar8 != 0x23) break;
      cStack00000094 = '\x01';
      cVar4 = cStack00000093;
    }
    if (iVar8 - 0x30U < 10) {
      in_stack_00000080 = 0;
      for (; (int)*param_3 - 0x30U < 10; param_3 = param_3 + 1) {
        in_stack_00000080 = (int)*param_3 + in_stack_00000080 * 10 + -0x30;
      }
    }
    else if (iVar8 == 0x2a) {
      piVar9 = (int *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
      in_stack_000000c0 = (uint *)(piVar9 + 1);
      in_stack_00000080 = *piVar9;
      if (in_stack_00000080 < 0) {
        in_stack_00000080 = -in_stack_00000080;
        uStack00000091 = 1;
      }
      param_3 = pcVar11 + 2;
    }
    if (*param_3 == '.') {
      pcVar11 = param_3 + 1;
      bVar3 = true;
      param_3 = param_3 + 1;
      if ((int)*pcVar11 - 0x30U < 10) {
        in_stack_00000084 = 0;
        for (; (int)*param_3 - 0x30U < 10; param_3 = param_3 + 1) {
          in_stack_00000084 = (int)*param_3 + in_stack_00000084 * 10 + -0x30;
        }
      }
      else {
        if (*param_3 == '*') {
          piVar9 = (int *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
          in_stack_000000c0 = (uint *)(piVar9 + 1);
          in_stack_00000084 = *piVar9;
          if (-1 < in_stack_00000084) goto LAB_ram_000bdf2c;
          in_stack_00000084 = -1;
          goto LAB_ram_000bdf2c;
        }
        in_stack_00000084 = 0;
      }
    }
    for (; cVar2 = *param_3, cVar2 == ' '; param_3 = param_3 + 1) {
LAB_ram_000bdf2c:
    }
    if (cVar2 == 'l') {
      pcVar11 = param_3 + 1;
      param_3 = param_3 + 1;
      if (*pcVar11 == 'l') {
LAB_ram_000bdf58:
        cStack00000097 = '\x01';
        param_3 = param_3 + 1;
      }
    }
    else {
      if ((cVar2 == 'L') || (cVar2 == 'j')) goto LAB_ram_000bdf58;
      if (cVar2 == 'h') {
        if (param_3[1] == 'h') {
          in_stack_00000098._2_1_ = '\x01';
          param_3 = param_3 + 2;
        }
        else {
          in_stack_00000098._1_1_ = '\x01';
          param_3 = param_3 + 1;
        }
      }
      else if ((cVar2 == 'z') || (cVar2 == 't')) {
        param_3 = param_3 + 1;
      }
    }
    in_stack_00000098._3_1_ = *param_3;
    iVar8 = (int)in_stack_00000098._3_1_;
    param_3 = param_3 + 1;
    if (iVar8 == 0x41) {
      iVar10 = FUN_ram_000be212();
      return iVar10;
    }
    uVar5 = iVar8 - 0x45;
    if (uVar5 < 3) {
      iVar10 = FUN_ram_000be212();
      return iVar10;
    }
    if (uVar5 == 0xb) {
      iVar10 = FUN_ram_000be0cc();
      return iVar10;
    }
    if (iVar8 == 0x58) {
      iVar10 = FUN_ram_000be0f0();
      return iVar10;
    }
    if (iVar8 == 0x61) {
      iVar10 = FUN_ram_000be212();
      return iVar10;
    }
    if (uVar5 < 0x1e) goto LAB_ram_000be2f6;
    if (iVar8 == 99) {
      iVar10 = FUN_ram_000be2e2();
      return iVar10;
    }
    if (iVar8 == 100) {
LAB_ram_000be026:
      if (bVar3) {
        uStack00000090 = 0;
      }
      if (cStack00000097 == '\0') {
        puVar7 = (uint *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
        in_stack_000000c0 = puVar7 + 1;
        uVar5 = *puVar7;
      }
      else {
        puVar7 = (uint *)((int)in_stack_000000c0 +
                          (uint)(in_stack_000000c4 == ((int)in_stack_000000c0 - 1U & 4)) * 4 + 3 &
                         0xfffffffc);
        in_stack_000000c0 = puVar7 + 2;
        uVar5 = *puVar7;
        if (unaff_r29 != FUN_ram_000bdda0) {
          iVar8 = FUN_ram_000be080(&stack0x00000080,0xfffffffc,uVar5,puVar7[1]);
          goto LAB_ram_000be32e;
        }
      }
      if (in_stack_00000098._1_1_ == '\0') {
        if (in_stack_00000098._2_1_ != '\0') {
          uVar5 = (uint)(char)uVar5;
        }
      }
      else {
        uVar5 = (uint)(short)uVar5;
      }
      iVar8 = (int)cStack00000092;
      if (iVar8 == 0) {
        iVar8 = (int)cStack00000093;
      }
      if ((int)uVar5 < 0) {
        iVar8 = 0x2d;
        uVar5 = -uVar5;
      }
LAB_ram_000be19c:
      iVar8 = FUN_ram_000bdc7e(&stack0x00000080,uVar5,iVar8);
    }
    else {
      if (uVar5 < 0x23) {
        iVar10 = FUN_ram_000be212();
        return iVar10;
      }
      if (iVar8 == 0x69) goto LAB_ram_000be026;
      if (0x28 < uVar5) {
        if (iVar8 == 0x6e) {
          iVar10 = FUN_ram_000be23e();
          return iVar10;
        }
        if (0x2a < uVar5) {
          if (iVar8 == 0x70) {
            in_stack_00000098._3_1_ = in_stack_00000098._3_1_ + '\b';
            puVar6 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
            in_stack_000000c0 = puVar6 + 1;
            param_7 = *puVar6;
            iVar10 = FUN_ram_000be1a4();
            return iVar10;
          }
          if (iVar8 == 0x73) {
            iVar10 = FUN_ram_000be2bc();
            return iVar10;
          }
          if ((iVar8 != 0x75) && (iVar8 != 0x78)) goto LAB_ram_000be2f6;
        }
        if (bVar3) {
          uStack00000090 = 0;
        }
        if (cStack00000097 == '\0') {
          puVar7 = (uint *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
          in_stack_000000c0 = puVar7 + 1;
          param_7 = *puVar7;
        }
        else {
          puVar7 = in_stack_000000c0 + (in_stack_000000c4 == ((int)in_stack_000000c0 - 1U & 4));
          puVar6 = (undefined4 *)((int)puVar7 + 3U & 0xfffffffc);
          in_stack_000000c0 = puVar6 + 2;
          if (unaff_r29 != FUN_ram_000bdda0) {
            iVar8 = FUN_ram_000be14e(&stack0x00000080,puVar7,*puVar6,puVar6[1]);
            goto LAB_ram_000be32e;
          }
        }
        if (in_stack_00000098._1_1_ != '\0') {
          param_7 = param_7 & 0xffff;
        }
        if (in_stack_00000098._3_1_ != 'u') {
          param_9 = (uint)cStack00000094;
          in_stack_0000007c._3_1_ = 0;
          param_11 = (int)&stack0x0000007c + 3;
          if (param_7 == 0) {
            param_9 = param_7;
          }
          if (in_stack_00000098._3_1_ == 'o') {
            param_9 = -param_9;
            iVar8 = param_11;
            for (uVar5 = param_7; uVar5 != 0; uVar5 = uVar5 >> 3) {
              *(byte *)(iVar8 + -1) = ((byte)uVar5 & 7) + 0x30;
              iVar8 = iVar8 + -1;
            }
          }
          else {
            iVar8 = FUN_ram_000bdce0(&stack0x00000080,param_7,param_11);
          }
          iVar8 = FUN_ram_000bdd20(&stack0x00000080,param_9,iVar8,param_11);
          goto LAB_ram_000be32e;
        }
        iVar8 = 0;
        uVar5 = param_7;
        goto LAB_ram_000be19c;
      }
LAB_ram_000be2f6:
      param_6._1_1_ = 0;
      uStack00000095 = 1;
      param_6._0_1_ = in_stack_00000098._3_1_;
      if (in_stack_00000098._3_1_ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000be31c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar10 = (*UNRECOVERED_JUMPTABLE_00)(0,param_10);
        return iVar10;
      }
      iVar8 = FUN_ram_000bdb04(&stack0x00000080,&param_6);
    }
LAB_ram_000be32e:
    iVar10 = iVar10 + iVar8;
  } while( true );
}


/* ---- disassembly ----
ram:000bdda0  st.w r6,0x14[sp]
ram:000bdda4  st.w r7,0xc[sp]
ram:000bdda8  mov r8,r27
ram:000bddaa  mov 0x0,r26
ram:000bddac  cmp r0,r27
ram:000bddae  bne 0x000bddb8
ram:000bddb0  movhi 0x0,gp,r27
ram:000bddb4  movea -0x55d6,r27,r27
ram:000bddb8  LAB_ram_000bddb8: ld.w 0x14[sp],r13
ram:000bddbc  st.w r13,0x88[sp]
ram:000bddc0  ld.w 0xc[sp],r13
ram:000bddc4  st.w r13,0x8c[sp]
ram:000bddc8  jr 0x000be330
ram:000bddcc  LAB_ram_000bddcc: mov r8,r10
ram:000bddce  addi -0x25,r10,r0
ram:000bddd2  be 0x000bddee
ram:000bddd4  ld.w 0xc[sp],r12
ram:000bddd8  ld.w 0x14[sp],r7
ram:000bdddc  mov r10,r6
ram:000bddde  movhi 0x0,r29,lp
ram:000bdde2  movea 0x48,lp,lp
ram:000bdde6  jmp [r12]
ram:000bddee  LAB_ram_000bddee: add 0x1,r27
ram:000bddf0  st.b r0,0x3[sp]
ram:000bddf4  mov -0x1,r6
ram:000bddf6  st.w r6,0x80[sp]
ram:000bddfa  st.w r6,0x84[sp]
ram:000bddfe  movea 0x90,sp,r6
ram:000bde02  br 0x000bde0a
ram:000bde04  LAB_ram_000bde04: st.b r0,0x0[r6]
ram:000bde08  add 0x1,r6
ram:000bde0a  LAB_ram_000bde0a: movea 0x9b,sp,r9
ram:000bde0e  cmp r9,r6
ram:000bde10  bnh 0x000bde04
ram:000bde12  LAB_ram_000bde12: ld.b 0x0[r27],lp
ram:000bde16  addi -0x2d,lp,r0
ram:000bde1a  bne 0x000bde24
ram:000bde1c  mov 0x1,r6
ram:000bde1e  st.b r6,0x91[sp]
ram:000bde22  br 0x000bde5a
ram:000bde24  LAB_ram_000bde24: mov lp,r6
ram:000bde26  addi -0x2b,lp,r0
ram:000bde2a  bne 0x000bde32
ram:000bde2c  st.b r6,0x92[sp]
ram:000bde30  br 0x000bde5a
ram:000bde32  LAB_ram_000bde32: addi -0x30,r6,r0
ram:000bde36  bne 0x000bde40
ram:000bde38  mov 0x1,r6
ram:000bde3a  st.b r6,0x90[sp]
ram:000bde3e  br 0x000bde5a
ram:000bde40  LAB_ram_000bde40: mov lp,r10
ram:000bde42  addi -0x20,lp,r0
ram:000bde46  bne 0x000bde4e
ram:000bde48  st.b r10,0x93[sp]
ram:000bde4c  br 0x000bde5a
ram:000bde4e  LAB_ram_000bde4e: addi -0x23,r10,r0
ram:000bde52  bne 0x000bde5e
ram:000bde54  mov 0x1,r6
ram:000bde56  st.b r6,0x94[sp]
ram:000bde5a  LAB_ram_000bde5a: add 0x1,r27
ram:000bde5c  br 0x000bde12
ram:000bde5e  LAB_ram_000bde5e: addi -0x30,lp,r9
ram:000bde62  cmp 0xa,r9
ram:000bde64  bnc 0x000bde88
ram:000bde66  mov 0x0,r6
ram:000bde68  br 0x000bde76
ram:000bde6a  LAB_ram_000bde6a: mul 0xa,r6,r0
ram:000bde6e  add 0x1,r27
ram:000bde70  add r6,r11
ram:000bde72  addi -0x30,r11,r6
ram:000bde76  LAB_ram_000bde76: st.w r6,0x80[sp]
ram:000bde7a  ld.b 0x0[r27],r11
ram:000bde7e  addi -0x30,r11,r9
ram:000bde82  cmp 0xa,r9
ram:000bde84  bc 0x000bde6a
ram:000bde86  br 0x000bdeb8
ram:000bde88  LAB_ram_000bde88: addi -0x2a,lp,r0
ram:000bde8c  bne 0x000bdeb8
ram:000bde8e  ld.w 0xc0[sp],r6
ram:000bde92  mov -0x4,r9
ram:000bde94  add 0x3,r6
ram:000bde96  and r9,r6
ram:000bde98  add 0x4,r6
ram:000bde9a  st.w r6,0xc0[sp]
ram:000bde9e  ld.w -0x4[r6],r6
ram:000bdea2  st.w r6,0x80[sp]
ram:000bdea6  cmp r0,r6
ram:000bdea8  bge 0x000bdeb6
ram:000bdeaa  subr r0,r6
ram:000bdeac  st.w r6,0x80[sp]
ram:000bdeb0  mov 0x1,r6
ram:000bdeb2  st.b r6,0x91[sp]
ram:000bdeb6  LAB_ram_000bdeb6: add 0x1,r27
ram:000bdeb8  LAB_ram_000bdeb8: ld.b 0x0[r27],r10
ram:000bdebc  addi -0x2e,r10,r0
ram:000bdec0  bne 0x000bdf2e
ram:000bdec2  mov 0x1,r13
ram:000bdec4  ld.b 0x1[r27],r8
ram:000bdec8  st.b r13,0x3[sp]
ram:000bdecc  add 0x1,r27
ram:000bdece  addi -0x30,r8,r8
ram:000bded2  cmp 0xa,r8
ram:000bded4  bnc 0x000bdef8
ram:000bded6  mov 0x0,r6
ram:000bded8  br 0x000bdee6
ram:000bdeda  LAB_ram_000bdeda: mul 0xa,r6,r0
ram:000bdede  add 0x1,r27
ram:000bdee0  add r6,r10
ram:000bdee2  addi -0x30,r10,r6
ram:000bdee6  LAB_ram_000bdee6: st.w r6,0x84[sp]
ram:000bdeea  ld.b 0x0[r27],r10
ram:000bdeee  addi -0x30,r10,r8
ram:000bdef2  cmp 0xa,r8
ram:000bdef4  bc 0x000bdeda
ram:000bdef6  br 0x000bdf2e
ram:000bdef8  LAB_ram_000bdef8: ld.b 0x0[r27],r6
ram:000bdefc  addi -0x2a,r6,r0
ram:000bdf00  bne 0x000bdf26
ram:000bdf02  ld.w 0xc0[sp],r11
ram:000bdf06  mov -0x4,r8
ram:000bdf08  add 0x3,r11
ram:000bdf0a  and r8,r11
ram:000bdf0c  add 0x4,r11
ram:000bdf0e  st.w r11,0xc0[sp]
ram:000bdf12  ld.w -0x4[r11],r11
ram:000bdf16  st.w r11,0x84[sp]
ram:000bdf1a  cmp r0,r11
ram:000bdf1c  bge 0x000bdf2c
ram:000bdf1e  mov -0x1,r6
ram:000bdf20  st.w r6,0x84[sp]
ram:000bdf24  br 0x000bdf2c
ram:000bdf26  LAB_ram_000bdf26: st.w r0,0x84[sp]
ram:000bdf2a  br 0x000bdf2e
ram:000bdf2c  LAB_ram_000bdf2c: add 0x1,r27
ram:000bdf2e  LAB_ram_000bdf2e: ld.b 0x0[r27],r7
ram:000bdf32  addi -0x20,r7,r0
ram:000bdf36  be 0x000bdf2c
ram:000bdf38  addi -0x6c,r7,r0
ram:000bdf3c  bne 0x000bdf4c
ram:000bdf3e  ld.b 0x1[r27],r7
ram:000bdf42  add 0x1,r27
ram:000bdf44  addi -0x6c,r7,r0
ram:000bdf48  bne 0x000bdf92
ram:000bdf4a  br 0x000bdf58
ram:000bdf4c  LAB_ram_000bdf4c: addi -0x4c,r7,r0
ram:000bdf50  be 0x000bdf58
ram:000bdf52  addi -0x6a,r7,r0
ram:000bdf56  bne 0x000bdf62
ram:000bdf58  LAB_ram_000bdf58: add 0x1,r27
ram:000bdf5a  mov 0x1,r6
ram:000bdf5c  st.b r6,0x97[sp]
ram:000bdf60  br 0x000bdf92
ram:000bdf62  LAB_ram_000bdf62: addi -0x68,r7,r0
ram:000bdf66  bne 0x000bdf84
ram:000bdf68  ld.b 0x1[r27],r9
ram:000bdf6c  mov 0x1,r6
ram:000bdf6e  add 0x1,r27
ram:000bdf70  addi -0x68,r9,r0
ram:000bdf74  bne 0x000bdf7e
ram:000bdf76  add 0x1,r27
ram:000bdf78  st.b r6,0x9a[sp]
ram:000bdf7c  br 0x000bdf92
ram:000bdf7e  LAB_ram_000bdf7e: st.b r6,0x99[sp]
ram:000bdf82  br 0x000bdf92
ram:000bdf84  LAB_ram_000bdf84: addi -0x7a,r7,r0
ram:000bdf88  be 0x000bdf90
ram:000bdf8a  addi -0x74,r7,r0
ram:000bdf8e  bne 0x000bdf92
ram:000bdf90  LAB_ram_000bdf90: add 0x1,r27
ram:000bdf92  LAB_ram_000bdf92: ld.b 0x0[r27],r9
ram:000bdf96  add 0x1,r27
ram:000bdf98  st.b r9,0x9b[sp]
ram:000bdf9c  addi -0x41,r9,r0
ram:000bdfa0  bne 0x000bdfa6
ram:000bdfa2  jr 0x000be212
ram:000bdfa6  LAB_ram_000bdfa6: addi -0x45,r9,r6
ram:000bdfaa  cmp 0x2,r6
ram:000bdfac  bh 0x000bdfb2
ram:000bdfae  jr 0x000be212
ram:000bdfb2  LAB_ram_000bdfb2: cmp 0xb,r6
ram:000bdfb4  bne 0x000bdfba
ram:000bdfb6  jr 0x000be0cc
ram:000bdfba  LAB_ram_000bdfba: addi -0x13,r6,r0
ram:000bdfbe  bne 0x000bdfc4
ram:000bdfc0  jr 0x000be0f0
ram:000bdfc4  LAB_ram_000bdfc4: addi -0x1c,r6,r0
ram:000bdfc8  bne 0x000bdfce
ram:000bdfca  jr 0x000be212
ram:000bdfce  LAB_ram_000bdfce: addi -0x1e,r6,r0
ram:000bdfd2  bc 0x000bdfd8
ram:000bdfd4  jr 0x000be2f6
ram:000bdfd8  LAB_ram_000bdfd8: bne 0x000bdfde
ram:000bdfda  jr 0x000be2e2
ram:000bdfde  LAB_ram_000bdfde: addi -0x1f,r6,r0
ram:000bdfe2  be 0x000be026
ram:000bdfe4  addi -0x23,r6,r0
ram:000bdfe8  bc 0x000bdfee
ram:000bdfea  jr 0x000be212
ram:000bdfee  LAB_ram_000bdfee: addi -0x24,r6,r0
ram:000bdff2  be 0x000be026
ram:000bdff4  addi -0x29,r6,r0
ram:000bdff8  bc 0x000bdffe
ram:000bdffa  jr 0x000be2f6
ram:000bdffe  LAB_ram_000bdffe: bne 0x000be004
ram:000be000  jr 0x000be23e
ram:000be004  LAB_ram_000be004: addi -0x2b,r6,r0
ram:000be008  bnc 0x000be0f0
ram:000be00a  be 0x000be0cc
ram:000be00c  addi -0x2e,r6,r0
ram:000be010  bne 0x000be016
ram:000be012  jr 0x000be2bc
ram:000be016  LAB_ram_000be016: addi -0x30,r6,r0
ram:000be01a  be 0x000be0f0
ram:000be01c  addi -0x33,r6,r0
ram:000be020  be 0x000be0f0
ram:000be022  jr 0x000be2f6
ram:000be026  LAB_ram_000be026: ld.b 0x3[sp],r11
ram:000be02a  cmp r0,r11
ram:000be02c  be 0x000be032
ram:000be02e  st.b r0,0x90[sp]
ram:000be032  LAB_ram_000be032: ld.b 0x97[sp],r10
ram:000be036  ld.w 0xc0[sp],r9
ram:000be03a  cmp r0,r10
ram:000be03c  be 0x000be088
ram:000be03e  ld.w 0xc4[sp],r6
ram:000be042  mov r9,r10
ram:000be044  addi -0x1,r10,r8
ram:000be048  andi 0x4,r8,r7
ram:000be04c  cmp r7,r6
ram:000be04e  setfe r9
ram:000be052  shl 0x2,r9
ram:000be054  add r10,r9
ram:000be056  addi 0x3,r9,r6
ram:000be05a  mov -0x4,r7
ram:000be05c  and r7,r6
ram:000be05e  add 0x8,r6
ram:000be060  st.w r6,0xc0[sp]
ram:000be064  ld.w -0x4[r6],r9
ram:000be068  ld.w -0x8[r6],r8
ram:000be06c  movhi -0xc,r29,r10
ram:000be070  movea 0x2260,r10,r10
ram:000be074  cmp r0,r10
ram:000be076  be 0x000be084
ram:000be078  movea 0x80,sp,r6
ram:000be07c  jarl 0x000be080,lp
*/
