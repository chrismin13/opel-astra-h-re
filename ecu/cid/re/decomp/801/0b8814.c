// doprnt_body @ ram:000b8814  (730 bytes)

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
                    /* WARNING: Could not recover jumptable at 0x000b885a. Too many branches */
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
          if (-1 < in_stack_00000084) goto LAB_ram_000b89a0;
          in_stack_00000084 = -1;
          goto LAB_ram_000b89a0;
        }
        in_stack_00000084 = 0;
      }
    }
    for (; cVar2 = *param_3, cVar2 == ' '; param_3 = param_3 + 1) {
LAB_ram_000b89a0:
    }
    if (cVar2 == 'l') {
      pcVar11 = param_3 + 1;
      param_3 = param_3 + 1;
      if (*pcVar11 == 'l') {
LAB_ram_000b89cc:
        cStack00000097 = '\x01';
        param_3 = param_3 + 1;
      }
    }
    else {
      if ((cVar2 == 'L') || (cVar2 == 'j')) goto LAB_ram_000b89cc;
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
      iVar10 = FUN_ram_000b8c86();
      return iVar10;
    }
    uVar5 = iVar8 - 0x45;
    if (uVar5 < 3) {
      iVar10 = FUN_ram_000b8c86();
      return iVar10;
    }
    if (uVar5 == 0xb) {
      iVar10 = FUN_ram_000b8b40();
      return iVar10;
    }
    if (iVar8 == 0x58) {
      iVar10 = FUN_ram_000b8b64();
      return iVar10;
    }
    if (iVar8 == 0x61) {
      iVar10 = FUN_ram_000b8c86();
      return iVar10;
    }
    if (uVar5 < 0x1e) goto LAB_ram_000b8d6a;
    if (iVar8 == 99) {
      iVar10 = FUN_ram_000b8d56();
      return iVar10;
    }
    if (iVar8 == 100) {
LAB_ram_000b8a9a:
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
          goto LAB_ram_000b8da2;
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
LAB_ram_000b8c10:
      iVar8 = fmt_signed(&stack0x00000080,uVar5,iVar8);
    }
    else {
      if (uVar5 < 0x23) {
        iVar10 = FUN_ram_000b8c86();
        return iVar10;
      }
      if (iVar8 == 0x69) goto LAB_ram_000b8a9a;
      if (0x28 < uVar5) {
        if (iVar8 == 0x6e) {
          iVar10 = FUN_ram_000b8cb2();
          return iVar10;
        }
        if (0x2a < uVar5) {
          if (iVar8 == 0x70) {
            in_stack_00000098._3_1_ = in_stack_00000098._3_1_ + '\b';
            puVar6 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
            in_stack_000000c0 = puVar6 + 1;
            param_7 = *puVar6;
            iVar10 = FUN_ram_000b8c18();
            return iVar10;
          }
          if (iVar8 == 0x73) {
            iVar10 = FUN_ram_000b8d30();
            return iVar10;
          }
          if ((iVar8 != 0x75) && (iVar8 != 0x78)) goto LAB_ram_000b8d6a;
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
            goto LAB_ram_000b8da2;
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
          goto LAB_ram_000b8da2;
        }
        iVar8 = 0;
        uVar5 = param_7;
        goto LAB_ram_000b8c10;
      }
LAB_ram_000b8d6a:
      param_6._1_1_ = 0;
      uStack00000095 = 1;
      param_6._0_1_ = in_stack_00000098._3_1_;
      if (in_stack_00000098._3_1_ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000b8d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar10 = (*UNRECOVERED_JUMPTABLE_00)(0,param_10);
        return iVar10;
      }
      iVar8 = fmt_pad(&stack0x00000080,&param_6);
    }
LAB_ram_000b8da2:
    iVar10 = iVar10 + iVar8;
  } while( true );
}


/* ---- disassembly ----
ram:000b8814  st.w r6,0x14[sp]
ram:000b8818  st.w r7,0xc[sp]
ram:000b881c  mov r8,r27
ram:000b881e  mov 0x0,r26
ram:000b8820  cmp r0,r27
ram:000b8822  bne 0x000b882c
ram:000b8824  movhi 0x0,gp,r27
ram:000b8828  movea -0x4dee,r27,r27
ram:000b882c  LAB_ram_000b882c: ld.w 0x14[sp],r13
ram:000b8830  st.w r13,0x88[sp]
ram:000b8834  ld.w 0xc[sp],r13
ram:000b8838  st.w r13,0x8c[sp]
ram:000b883c  jr 0x000b8da4
ram:000b8840  LAB_ram_000b8840: mov r8,r10
ram:000b8842  addi -0x25,r10,r0
ram:000b8846  be 0x000b8862
ram:000b8848  ld.w 0xc[sp],r12
ram:000b884c  ld.w 0x14[sp],r7
ram:000b8850  mov r10,r6
ram:000b8852  movhi 0x0,r29,lp
ram:000b8856  movea 0x48,lp,lp
ram:000b885a  jmp [r12]
ram:000b8862  LAB_ram_000b8862: add 0x1,r27
ram:000b8864  st.b r0,0x3[sp]
ram:000b8868  mov -0x1,r6
ram:000b886a  st.w r6,0x80[sp]
ram:000b886e  st.w r6,0x84[sp]
ram:000b8872  movea 0x90,sp,r6
ram:000b8876  br 0x000b887e
ram:000b8878  LAB_ram_000b8878: st.b r0,0x0[r6]
ram:000b887c  add 0x1,r6
ram:000b887e  LAB_ram_000b887e: movea 0x9b,sp,r9
ram:000b8882  cmp r9,r6
ram:000b8884  bnh 0x000b8878
ram:000b8886  LAB_ram_000b8886: ld.b 0x0[r27],lp
ram:000b888a  addi -0x2d,lp,r0
ram:000b888e  bne 0x000b8898
ram:000b8890  mov 0x1,r6
ram:000b8892  st.b r6,0x91[sp]
ram:000b8896  br 0x000b88ce
ram:000b8898  LAB_ram_000b8898: mov lp,r6
ram:000b889a  addi -0x2b,lp,r0
ram:000b889e  bne 0x000b88a6
ram:000b88a0  st.b r6,0x92[sp]
ram:000b88a4  br 0x000b88ce
ram:000b88a6  LAB_ram_000b88a6: addi -0x30,r6,r0
ram:000b88aa  bne 0x000b88b4
ram:000b88ac  mov 0x1,r6
ram:000b88ae  st.b r6,0x90[sp]
ram:000b88b2  br 0x000b88ce
ram:000b88b4  LAB_ram_000b88b4: mov lp,r10
ram:000b88b6  addi -0x20,lp,r0
ram:000b88ba  bne 0x000b88c2
ram:000b88bc  st.b r10,0x93[sp]
ram:000b88c0  br 0x000b88ce
ram:000b88c2  LAB_ram_000b88c2: addi -0x23,r10,r0
ram:000b88c6  bne 0x000b88d2
ram:000b88c8  mov 0x1,r6
ram:000b88ca  st.b r6,0x94[sp]
ram:000b88ce  LAB_ram_000b88ce: add 0x1,r27
ram:000b88d0  br 0x000b8886
ram:000b88d2  LAB_ram_000b88d2: addi -0x30,lp,r9
ram:000b88d6  cmp 0xa,r9
ram:000b88d8  bnc 0x000b88fc
ram:000b88da  mov 0x0,r6
ram:000b88dc  br 0x000b88ea
ram:000b88de  LAB_ram_000b88de: mul 0xa,r6,r0
ram:000b88e2  add 0x1,r27
ram:000b88e4  add r6,r11
ram:000b88e6  addi -0x30,r11,r6
ram:000b88ea  LAB_ram_000b88ea: st.w r6,0x80[sp]
ram:000b88ee  ld.b 0x0[r27],r11
ram:000b88f2  addi -0x30,r11,r9
ram:000b88f6  cmp 0xa,r9
ram:000b88f8  bc 0x000b88de
ram:000b88fa  br 0x000b892c
ram:000b88fc  LAB_ram_000b88fc: addi -0x2a,lp,r0
ram:000b8900  bne 0x000b892c
ram:000b8902  ld.w 0xc0[sp],r6
ram:000b8906  mov -0x4,r9
ram:000b8908  add 0x3,r6
ram:000b890a  and r9,r6
ram:000b890c  add 0x4,r6
ram:000b890e  st.w r6,0xc0[sp]
ram:000b8912  ld.w -0x4[r6],r6
ram:000b8916  st.w r6,0x80[sp]
ram:000b891a  cmp r0,r6
ram:000b891c  bge 0x000b892a
ram:000b891e  subr r0,r6
ram:000b8920  st.w r6,0x80[sp]
ram:000b8924  mov 0x1,r6
ram:000b8926  st.b r6,0x91[sp]
ram:000b892a  LAB_ram_000b892a: add 0x1,r27
ram:000b892c  LAB_ram_000b892c: ld.b 0x0[r27],r10
ram:000b8930  addi -0x2e,r10,r0
ram:000b8934  bne 0x000b89a2
ram:000b8936  mov 0x1,r13
ram:000b8938  ld.b 0x1[r27],r8
ram:000b893c  st.b r13,0x3[sp]
ram:000b8940  add 0x1,r27
ram:000b8942  addi -0x30,r8,r8
ram:000b8946  cmp 0xa,r8
ram:000b8948  bnc 0x000b896c
ram:000b894a  mov 0x0,r6
ram:000b894c  br 0x000b895a
ram:000b894e  LAB_ram_000b894e: mul 0xa,r6,r0
ram:000b8952  add 0x1,r27
ram:000b8954  add r6,r10
ram:000b8956  addi -0x30,r10,r6
ram:000b895a  LAB_ram_000b895a: st.w r6,0x84[sp]
ram:000b895e  ld.b 0x0[r27],r10
ram:000b8962  addi -0x30,r10,r8
ram:000b8966  cmp 0xa,r8
ram:000b8968  bc 0x000b894e
ram:000b896a  br 0x000b89a2
ram:000b896c  LAB_ram_000b896c: ld.b 0x0[r27],r6
ram:000b8970  addi -0x2a,r6,r0
ram:000b8974  bne 0x000b899a
ram:000b8976  ld.w 0xc0[sp],r11
ram:000b897a  mov -0x4,r8
ram:000b897c  add 0x3,r11
ram:000b897e  and r8,r11
ram:000b8980  add 0x4,r11
ram:000b8982  st.w r11,0xc0[sp]
ram:000b8986  ld.w -0x4[r11],r11
ram:000b898a  st.w r11,0x84[sp]
ram:000b898e  cmp r0,r11
ram:000b8990  bge 0x000b89a0
ram:000b8992  mov -0x1,r6
ram:000b8994  st.w r6,0x84[sp]
ram:000b8998  br 0x000b89a0
ram:000b899a  LAB_ram_000b899a: st.w r0,0x84[sp]
ram:000b899e  br 0x000b89a2
ram:000b89a0  LAB_ram_000b89a0: add 0x1,r27
ram:000b89a2  LAB_ram_000b89a2: ld.b 0x0[r27],r7
ram:000b89a6  addi -0x20,r7,r0
ram:000b89aa  be 0x000b89a0
ram:000b89ac  addi -0x6c,r7,r0
ram:000b89b0  bne 0x000b89c0
ram:000b89b2  ld.b 0x1[r27],r7
ram:000b89b6  add 0x1,r27
ram:000b89b8  addi -0x6c,r7,r0
ram:000b89bc  bne 0x000b8a06
ram:000b89be  br 0x000b89cc
ram:000b89c0  LAB_ram_000b89c0: addi -0x4c,r7,r0
ram:000b89c4  be 0x000b89cc
ram:000b89c6  addi -0x6a,r7,r0
ram:000b89ca  bne 0x000b89d6
ram:000b89cc  LAB_ram_000b89cc: add 0x1,r27
ram:000b89ce  mov 0x1,r6
ram:000b89d0  st.b r6,0x97[sp]
ram:000b89d4  br 0x000b8a06
ram:000b89d6  LAB_ram_000b89d6: addi -0x68,r7,r0
ram:000b89da  bne 0x000b89f8
ram:000b89dc  ld.b 0x1[r27],r9
ram:000b89e0  mov 0x1,r6
ram:000b89e2  add 0x1,r27
ram:000b89e4  addi -0x68,r9,r0
ram:000b89e8  bne 0x000b89f2
ram:000b89ea  add 0x1,r27
ram:000b89ec  st.b r6,0x9a[sp]
ram:000b89f0  br 0x000b8a06
ram:000b89f2  LAB_ram_000b89f2: st.b r6,0x99[sp]
ram:000b89f6  br 0x000b8a06
ram:000b89f8  LAB_ram_000b89f8: addi -0x7a,r7,r0
ram:000b89fc  be 0x000b8a04
ram:000b89fe  addi -0x74,r7,r0
ram:000b8a02  bne 0x000b8a06
ram:000b8a04  LAB_ram_000b8a04: add 0x1,r27
ram:000b8a06  LAB_ram_000b8a06: ld.b 0x0[r27],r9
ram:000b8a0a  add 0x1,r27
ram:000b8a0c  st.b r9,0x9b[sp]
ram:000b8a10  addi -0x41,r9,r0
ram:000b8a14  bne 0x000b8a1a
ram:000b8a16  jr 0x000b8c86
ram:000b8a1a  LAB_ram_000b8a1a: addi -0x45,r9,r6
ram:000b8a1e  cmp 0x2,r6
ram:000b8a20  bh 0x000b8a26
ram:000b8a22  jr 0x000b8c86
ram:000b8a26  LAB_ram_000b8a26: cmp 0xb,r6
ram:000b8a28  bne 0x000b8a2e
ram:000b8a2a  jr 0x000b8b40
ram:000b8a2e  LAB_ram_000b8a2e: addi -0x13,r6,r0
ram:000b8a32  bne 0x000b8a38
ram:000b8a34  jr 0x000b8b64
ram:000b8a38  LAB_ram_000b8a38: addi -0x1c,r6,r0
ram:000b8a3c  bne 0x000b8a42
ram:000b8a3e  jr 0x000b8c86
ram:000b8a42  LAB_ram_000b8a42: addi -0x1e,r6,r0
ram:000b8a46  bc 0x000b8a4c
ram:000b8a48  jr 0x000b8d6a
ram:000b8a4c  LAB_ram_000b8a4c: bne 0x000b8a52
ram:000b8a4e  jr 0x000b8d56
ram:000b8a52  LAB_ram_000b8a52: addi -0x1f,r6,r0
ram:000b8a56  be 0x000b8a9a
ram:000b8a58  addi -0x23,r6,r0
ram:000b8a5c  bc 0x000b8a62
ram:000b8a5e  jr 0x000b8c86
ram:000b8a62  LAB_ram_000b8a62: addi -0x24,r6,r0
ram:000b8a66  be 0x000b8a9a
ram:000b8a68  addi -0x29,r6,r0
ram:000b8a6c  bc 0x000b8a72
ram:000b8a6e  jr 0x000b8d6a
ram:000b8a72  LAB_ram_000b8a72: bne 0x000b8a78
ram:000b8a74  jr 0x000b8cb2
ram:000b8a78  LAB_ram_000b8a78: addi -0x2b,r6,r0
ram:000b8a7c  bnc 0x000b8b64
ram:000b8a7e  be 0x000b8b40
ram:000b8a80  addi -0x2e,r6,r0
ram:000b8a84  bne 0x000b8a8a
ram:000b8a86  jr 0x000b8d30
ram:000b8a8a  LAB_ram_000b8a8a: addi -0x30,r6,r0
ram:000b8a8e  be 0x000b8b64
ram:000b8a90  addi -0x33,r6,r0
ram:000b8a94  be 0x000b8b64
ram:000b8a96  jr 0x000b8d6a
ram:000b8a9a  LAB_ram_000b8a9a: ld.b 0x3[sp],r11
ram:000b8a9e  cmp r0,r11
ram:000b8aa0  be 0x000b8aa6
ram:000b8aa2  st.b r0,0x90[sp]
ram:000b8aa6  LAB_ram_000b8aa6: ld.b 0x97[sp],r10
ram:000b8aaa  ld.w 0xc0[sp],r9
ram:000b8aae  cmp r0,r10
ram:000b8ab0  be 0x000b8afc
ram:000b8ab2  ld.w 0xc4[sp],r6
ram:000b8ab6  mov r9,r10
ram:000b8ab8  addi -0x1,r10,r8
ram:000b8abc  andi 0x4,r8,r7
ram:000b8ac0  cmp r7,r6
ram:000b8ac2  setfe r9
ram:000b8ac6  shl 0x2,r9
ram:000b8ac8  add r10,r9
ram:000b8aca  addi 0x3,r9,r6
ram:000b8ace  mov -0x4,r7
ram:000b8ad0  and r7,r6
ram:000b8ad2  add 0x8,r6
ram:000b8ad4  st.w r6,0xc0[sp]
ram:000b8ad8  ld.w -0x4[r6],r9
ram:000b8adc  ld.w -0x8[r6],r8
ram:000b8ae0  movhi -0xc,r29,r10
ram:000b8ae4  movea 0x77ec,r10,r10
ram:000b8ae8  cmp r0,r10
ram:000b8aea  be 0x000b8af8
ram:000b8aec  movea 0x80,sp,r6
ram:000b8af0  jarl 0x000b8af4,lp
*/
