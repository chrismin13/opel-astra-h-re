// doprnt_body @ ram:000b7964  (730 bytes)

/* Body of the function above */

int doprnt_body(undefined4 param_1,code *param_2,char *param_3,undefined4 param_4,undefined4 param_5
               ,undefined4 param_6,uint param_7,undefined4 UNRECOVERED_JUMPTABLE_00,uint param_9,
               undefined4 param_10,int param_11)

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
    param_3 = (char *)(unaff_gp + -0x4dee);
  }
  do {
    iVar8 = (int)*param_3;
    if (iVar8 == 0) {
      return iVar10;
    }
    if (iVar8 != 0x25) {
                    /* WARNING: Could not recover jumptable at 0x000b79aa. Too many branches */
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
          if (-1 < in_stack_00000084) goto LAB_ram_000b7af0;
          in_stack_00000084 = -1;
          goto LAB_ram_000b7af0;
        }
        in_stack_00000084 = 0;
      }
    }
    for (; cVar2 = *param_3, cVar2 == ' '; param_3 = param_3 + 1) {
LAB_ram_000b7af0:
    }
    if (cVar2 == 'l') {
      pcVar11 = param_3 + 1;
      param_3 = param_3 + 1;
      if (*pcVar11 == 'l') {
LAB_ram_000b7b1c:
        cStack00000097 = '\x01';
        param_3 = param_3 + 1;
      }
    }
    else {
      if ((cVar2 == 'L') || (cVar2 == 'j')) goto LAB_ram_000b7b1c;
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
      iVar10 = FUN_ram_000b7dd6();
      return iVar10;
    }
    uVar5 = iVar8 - 0x45;
    if (uVar5 < 3) {
      iVar10 = FUN_ram_000b7dd6();
      return iVar10;
    }
    if (uVar5 == 0xb) {
      iVar10 = FUN_ram_000b7c90();
      return iVar10;
    }
    if (iVar8 == 0x58) {
      iVar10 = FUN_ram_000b7cb4();
      return iVar10;
    }
    if (iVar8 == 0x61) {
      iVar10 = FUN_ram_000b7dd6();
      return iVar10;
    }
    if (uVar5 < 0x1e) goto LAB_ram_000b7eba;
    if (iVar8 == 99) {
      iVar10 = FUN_ram_000b7ea6();
      return iVar10;
    }
    if (iVar8 == 100) {
LAB_ram_000b7bea:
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
        if (unaff_r29 != doprnt_body) {
          iVar8 = doprnt_next(&stack0x00000080,0xfffffffc,uVar5,puVar7[1]);
          goto LAB_ram_000b7ef2;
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
LAB_ram_000b7d60:
      iVar8 = fmt_signed(&stack0x00000080,uVar5,iVar8);
    }
    else {
      if (uVar5 < 0x23) {
        iVar10 = FUN_ram_000b7dd6();
        return iVar10;
      }
      if (iVar8 == 0x69) goto LAB_ram_000b7bea;
      if (0x28 < uVar5) {
        if (iVar8 == 0x6e) {
          iVar10 = FUN_ram_000b7e02();
          return iVar10;
        }
        if (0x2a < uVar5) {
          if (iVar8 == 0x70) {
            in_stack_00000098._3_1_ = in_stack_00000098._3_1_ + '\b';
            puVar6 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
            in_stack_000000c0 = puVar6 + 1;
            param_7 = *puVar6;
            iVar10 = FUN_ram_000b7d68();
            return iVar10;
          }
          if (iVar8 == 0x73) {
            iVar10 = FUN_ram_000b7e80();
            return iVar10;
          }
          if ((iVar8 != 0x75) && (iVar8 != 0x78)) goto LAB_ram_000b7eba;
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
          if (unaff_r29 != doprnt_body) {
            iVar8 = doprnt_decimal(&stack0x00000080,puVar7,*puVar6,puVar6[1]);
            goto LAB_ram_000b7ef2;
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
            iVar8 = fmt_hex(&stack0x00000080,param_7,param_11);
          }
          iVar8 = fmt_hex_field(&stack0x00000080,param_9,iVar8,param_11);
          goto LAB_ram_000b7ef2;
        }
        iVar8 = 0;
        uVar5 = param_7;
        goto LAB_ram_000b7d60;
      }
LAB_ram_000b7eba:
      param_6._1_1_ = 0;
      uStack00000095 = 1;
      param_6._0_1_ = in_stack_00000098._3_1_;
      if (in_stack_00000098._3_1_ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000b7ee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar10 = (*UNRECOVERED_JUMPTABLE_00)(0,param_10);
        return iVar10;
      }
      iVar8 = fmt_pad(&stack0x00000080,&param_6);
    }
LAB_ram_000b7ef2:
    iVar10 = iVar10 + iVar8;
  } while( true );
}


/* ---- disassembly ----
ram:000b7964  st.w r6,0x14[sp]
ram:000b7968  st.w r7,0xc[sp]
ram:000b796c  mov r8,r27
ram:000b796e  mov 0x0,r26
ram:000b7970  cmp r0,r27
ram:000b7972  bne 0x000b797c
ram:000b7974  movhi 0x0,gp,r27
ram:000b7978  movea -0x4dee,r27,r27
ram:000b797c  LAB_ram_000b797c: ld.w 0x14[sp],r13
ram:000b7980  st.w r13,0x88[sp]
ram:000b7984  ld.w 0xc[sp],r13
ram:000b7988  st.w r13,0x8c[sp]
ram:000b798c  jr 0x000b7ef4
ram:000b7990  LAB_ram_000b7990: mov r8,r10
ram:000b7992  addi -0x25,r10,r0
ram:000b7996  be 0x000b79b2
ram:000b7998  ld.w 0xc[sp],r12
ram:000b799c  ld.w 0x14[sp],r7
ram:000b79a0  mov r10,r6
ram:000b79a2  movhi 0x0,r29,lp
ram:000b79a6  movea 0x48,lp,lp
ram:000b79aa  jmp [r12]
ram:000b79b2  LAB_ram_000b79b2: add 0x1,r27
ram:000b79b4  st.b r0,0x3[sp]
ram:000b79b8  mov -0x1,r6
ram:000b79ba  st.w r6,0x80[sp]
ram:000b79be  st.w r6,0x84[sp]
ram:000b79c2  movea 0x90,sp,r6
ram:000b79c6  br 0x000b79ce
ram:000b79c8  LAB_ram_000b79c8: st.b r0,0x0[r6]
ram:000b79cc  add 0x1,r6
ram:000b79ce  LAB_ram_000b79ce: movea 0x9b,sp,r9
ram:000b79d2  cmp r9,r6
ram:000b79d4  bnh 0x000b79c8
ram:000b79d6  LAB_ram_000b79d6: ld.b 0x0[r27],lp
ram:000b79da  addi -0x2d,lp,r0
ram:000b79de  bne 0x000b79e8
ram:000b79e0  mov 0x1,r6
ram:000b79e2  st.b r6,0x91[sp]
ram:000b79e6  br 0x000b7a1e
ram:000b79e8  LAB_ram_000b79e8: mov lp,r6
ram:000b79ea  addi -0x2b,lp,r0
ram:000b79ee  bne 0x000b79f6
ram:000b79f0  st.b r6,0x92[sp]
ram:000b79f4  br 0x000b7a1e
ram:000b79f6  LAB_ram_000b79f6: addi -0x30,r6,r0
ram:000b79fa  bne 0x000b7a04
ram:000b79fc  mov 0x1,r6
ram:000b79fe  st.b r6,0x90[sp]
ram:000b7a02  br 0x000b7a1e
ram:000b7a04  LAB_ram_000b7a04: mov lp,r10
ram:000b7a06  addi -0x20,lp,r0
ram:000b7a0a  bne 0x000b7a12
ram:000b7a0c  st.b r10,0x93[sp]
ram:000b7a10  br 0x000b7a1e
ram:000b7a12  LAB_ram_000b7a12: addi -0x23,r10,r0
ram:000b7a16  bne 0x000b7a22
ram:000b7a18  mov 0x1,r6
ram:000b7a1a  st.b r6,0x94[sp]
ram:000b7a1e  LAB_ram_000b7a1e: add 0x1,r27
ram:000b7a20  br 0x000b79d6
ram:000b7a22  LAB_ram_000b7a22: addi -0x30,lp,r9
ram:000b7a26  cmp 0xa,r9
ram:000b7a28  bnc 0x000b7a4c
ram:000b7a2a  mov 0x0,r6
ram:000b7a2c  br 0x000b7a3a
ram:000b7a2e  LAB_ram_000b7a2e: mul 0xa,r6,r0
ram:000b7a32  add 0x1,r27
ram:000b7a34  add r6,r11
ram:000b7a36  addi -0x30,r11,r6
ram:000b7a3a  LAB_ram_000b7a3a: st.w r6,0x80[sp]
ram:000b7a3e  ld.b 0x0[r27],r11
ram:000b7a42  addi -0x30,r11,r9
ram:000b7a46  cmp 0xa,r9
ram:000b7a48  bc 0x000b7a2e
ram:000b7a4a  br 0x000b7a7c
ram:000b7a4c  LAB_ram_000b7a4c: addi -0x2a,lp,r0
ram:000b7a50  bne 0x000b7a7c
ram:000b7a52  ld.w 0xc0[sp],r6
ram:000b7a56  mov -0x4,r9
ram:000b7a58  add 0x3,r6
ram:000b7a5a  and r9,r6
ram:000b7a5c  add 0x4,r6
ram:000b7a5e  st.w r6,0xc0[sp]
ram:000b7a62  ld.w -0x4[r6],r6
ram:000b7a66  st.w r6,0x80[sp]
ram:000b7a6a  cmp r0,r6
ram:000b7a6c  bge 0x000b7a7a
ram:000b7a6e  subr r0,r6
ram:000b7a70  st.w r6,0x80[sp]
ram:000b7a74  mov 0x1,r6
ram:000b7a76  st.b r6,0x91[sp]
ram:000b7a7a  LAB_ram_000b7a7a: add 0x1,r27
ram:000b7a7c  LAB_ram_000b7a7c: ld.b 0x0[r27],r10
ram:000b7a80  addi -0x2e,r10,r0
ram:000b7a84  bne 0x000b7af2
ram:000b7a86  mov 0x1,r13
ram:000b7a88  ld.b 0x1[r27],r8
ram:000b7a8c  st.b r13,0x3[sp]
ram:000b7a90  add 0x1,r27
ram:000b7a92  addi -0x30,r8,r8
ram:000b7a96  cmp 0xa,r8
ram:000b7a98  bnc 0x000b7abc
ram:000b7a9a  mov 0x0,r6
ram:000b7a9c  br 0x000b7aaa
ram:000b7a9e  LAB_ram_000b7a9e: mul 0xa,r6,r0
ram:000b7aa2  add 0x1,r27
ram:000b7aa4  add r6,r10
ram:000b7aa6  addi -0x30,r10,r6
ram:000b7aaa  LAB_ram_000b7aaa: st.w r6,0x84[sp]
ram:000b7aae  ld.b 0x0[r27],r10
ram:000b7ab2  addi -0x30,r10,r8
ram:000b7ab6  cmp 0xa,r8
ram:000b7ab8  bc 0x000b7a9e
ram:000b7aba  br 0x000b7af2
ram:000b7abc  LAB_ram_000b7abc: ld.b 0x0[r27],r6
ram:000b7ac0  addi -0x2a,r6,r0
ram:000b7ac4  bne 0x000b7aea
ram:000b7ac6  ld.w 0xc0[sp],r11
ram:000b7aca  mov -0x4,r8
ram:000b7acc  add 0x3,r11
ram:000b7ace  and r8,r11
ram:000b7ad0  add 0x4,r11
ram:000b7ad2  st.w r11,0xc0[sp]
ram:000b7ad6  ld.w -0x4[r11],r11
ram:000b7ada  st.w r11,0x84[sp]
ram:000b7ade  cmp r0,r11
ram:000b7ae0  bge 0x000b7af0
ram:000b7ae2  mov -0x1,r6
ram:000b7ae4  st.w r6,0x84[sp]
ram:000b7ae8  br 0x000b7af0
ram:000b7aea  LAB_ram_000b7aea: st.w r0,0x84[sp]
ram:000b7aee  br 0x000b7af2
ram:000b7af0  LAB_ram_000b7af0: add 0x1,r27
ram:000b7af2  LAB_ram_000b7af2: ld.b 0x0[r27],r7
ram:000b7af6  addi -0x20,r7,r0
ram:000b7afa  be 0x000b7af0
ram:000b7afc  addi -0x6c,r7,r0
ram:000b7b00  bne 0x000b7b10
ram:000b7b02  ld.b 0x1[r27],r7
ram:000b7b06  add 0x1,r27
ram:000b7b08  addi -0x6c,r7,r0
ram:000b7b0c  bne 0x000b7b56
ram:000b7b0e  br 0x000b7b1c
ram:000b7b10  LAB_ram_000b7b10: addi -0x4c,r7,r0
ram:000b7b14  be 0x000b7b1c
ram:000b7b16  addi -0x6a,r7,r0
ram:000b7b1a  bne 0x000b7b26
ram:000b7b1c  LAB_ram_000b7b1c: add 0x1,r27
ram:000b7b1e  mov 0x1,r6
ram:000b7b20  st.b r6,0x97[sp]
ram:000b7b24  br 0x000b7b56
ram:000b7b26  LAB_ram_000b7b26: addi -0x68,r7,r0
ram:000b7b2a  bne 0x000b7b48
ram:000b7b2c  ld.b 0x1[r27],r9
ram:000b7b30  mov 0x1,r6
ram:000b7b32  add 0x1,r27
ram:000b7b34  addi -0x68,r9,r0
ram:000b7b38  bne 0x000b7b42
ram:000b7b3a  add 0x1,r27
ram:000b7b3c  st.b r6,0x9a[sp]
ram:000b7b40  br 0x000b7b56
ram:000b7b42  LAB_ram_000b7b42: st.b r6,0x99[sp]
ram:000b7b46  br 0x000b7b56
ram:000b7b48  LAB_ram_000b7b48: addi -0x7a,r7,r0
ram:000b7b4c  be 0x000b7b54
ram:000b7b4e  addi -0x74,r7,r0
ram:000b7b52  bne 0x000b7b56
ram:000b7b54  LAB_ram_000b7b54: add 0x1,r27
ram:000b7b56  LAB_ram_000b7b56: ld.b 0x0[r27],r9
ram:000b7b5a  add 0x1,r27
ram:000b7b5c  st.b r9,0x9b[sp]
ram:000b7b60  addi -0x41,r9,r0
ram:000b7b64  bne 0x000b7b6a
ram:000b7b66  jr 0x000b7dd6
ram:000b7b6a  LAB_ram_000b7b6a: addi -0x45,r9,r6
ram:000b7b6e  cmp 0x2,r6
ram:000b7b70  bh 0x000b7b76
ram:000b7b72  jr 0x000b7dd6
ram:000b7b76  LAB_ram_000b7b76: cmp 0xb,r6
ram:000b7b78  bne 0x000b7b7e
ram:000b7b7a  jr 0x000b7c90
ram:000b7b7e  LAB_ram_000b7b7e: addi -0x13,r6,r0
ram:000b7b82  bne 0x000b7b88
ram:000b7b84  jr 0x000b7cb4
ram:000b7b88  LAB_ram_000b7b88: addi -0x1c,r6,r0
ram:000b7b8c  bne 0x000b7b92
ram:000b7b8e  jr 0x000b7dd6
ram:000b7b92  LAB_ram_000b7b92: addi -0x1e,r6,r0
ram:000b7b96  bc 0x000b7b9c
ram:000b7b98  jr 0x000b7eba
ram:000b7b9c  LAB_ram_000b7b9c: bne 0x000b7ba2
ram:000b7b9e  jr 0x000b7ea6
ram:000b7ba2  LAB_ram_000b7ba2: addi -0x1f,r6,r0
ram:000b7ba6  be 0x000b7bea
ram:000b7ba8  addi -0x23,r6,r0
ram:000b7bac  bc 0x000b7bb2
ram:000b7bae  jr 0x000b7dd6
ram:000b7bb2  LAB_ram_000b7bb2: addi -0x24,r6,r0
ram:000b7bb6  be 0x000b7bea
ram:000b7bb8  addi -0x29,r6,r0
ram:000b7bbc  bc 0x000b7bc2
ram:000b7bbe  jr 0x000b7eba
ram:000b7bc2  LAB_ram_000b7bc2: bne 0x000b7bc8
ram:000b7bc4  jr 0x000b7e02
ram:000b7bc8  LAB_ram_000b7bc8: addi -0x2b,r6,r0
ram:000b7bcc  bnc 0x000b7cb4
ram:000b7bce  be 0x000b7c90
ram:000b7bd0  addi -0x2e,r6,r0
ram:000b7bd4  bne 0x000b7bda
ram:000b7bd6  jr 0x000b7e80
ram:000b7bda  LAB_ram_000b7bda: addi -0x30,r6,r0
ram:000b7bde  be 0x000b7cb4
ram:000b7be0  addi -0x33,r6,r0
ram:000b7be4  be 0x000b7cb4
ram:000b7be6  jr 0x000b7eba
ram:000b7bea  LAB_ram_000b7bea: ld.b 0x3[sp],r11
ram:000b7bee  cmp r0,r11
ram:000b7bf0  be 0x000b7bf6
ram:000b7bf2  st.b r0,0x90[sp]
ram:000b7bf6  LAB_ram_000b7bf6: ld.b 0x97[sp],r10
ram:000b7bfa  ld.w 0xc0[sp],r9
ram:000b7bfe  cmp r0,r10
ram:000b7c00  be 0x000b7c4c
ram:000b7c02  ld.w 0xc4[sp],r6
ram:000b7c06  mov r9,r10
ram:000b7c08  addi -0x1,r10,r8
ram:000b7c0c  andi 0x4,r8,r7
ram:000b7c10  cmp r7,r6
ram:000b7c12  setfe r9
ram:000b7c16  shl 0x2,r9
ram:000b7c18  add r10,r9
ram:000b7c1a  addi 0x3,r9,r6
ram:000b7c1e  mov -0x4,r7
ram:000b7c20  and r7,r6
ram:000b7c22  add 0x8,r6
ram:000b7c24  st.w r6,0xc0[sp]
ram:000b7c28  ld.w -0x4[r6],r9
ram:000b7c2c  ld.w -0x8[r6],r8
ram:000b7c30  movhi -0xb,r29,r10
ram:000b7c34  movea -0x7964,r10,r10
ram:000b7c38  cmp r0,r10
ram:000b7c3a  be 0x000b7c48
ram:000b7c3c  movea 0x80,sp,r6
ram:000b7c40  jarl 0x000b7c44,lp
*/
