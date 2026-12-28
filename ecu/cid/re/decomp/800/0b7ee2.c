// FUN_ram_000b7ee2 @ ram:000b7ee2  (62 bytes)

int FUN_ram_000b7ee2(void)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  int unaff_r26;
  int iVar10;
  char *pcVar11;
  char *unaff_r27;
  code *unaff_r29;
  char cStack00000004;
  undefined1 uStack00000005;
  uint in_stack_00000008;
  code *UNRECOVERED_JUMPTABLE_00;
  uint in_stack_00000010;
  undefined4 in_stack_00000014;
  int in_stack_00000018;
  undefined4 in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_00000084;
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
  
  iVar10 = unaff_r26 + 1;
  do {
    iVar8 = (int)*unaff_r27;
    if (iVar8 == 0) {
      return iVar10;
    }
    if (iVar8 != 0x25) {
                    /* WARNING: Could not recover jumptable at 0x000b79aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar10 = (*UNRECOVERED_JUMPTABLE_00)(iVar8,in_stack_00000014);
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
              pcVar11 = unaff_r27;
              unaff_r27 = pcVar11 + 1;
              cVar1 = *unaff_r27;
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
      for (; (int)*unaff_r27 - 0x30U < 10; unaff_r27 = unaff_r27 + 1) {
        in_stack_00000080 = (int)*unaff_r27 + in_stack_00000080 * 10 + -0x30;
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
      unaff_r27 = pcVar11 + 2;
    }
    if (*unaff_r27 == '.') {
      pcVar11 = unaff_r27 + 1;
      bVar3 = true;
      unaff_r27 = unaff_r27 + 1;
      if ((int)*pcVar11 - 0x30U < 10) {
        in_stack_00000084 = 0;
        for (; (int)*unaff_r27 - 0x30U < 10; unaff_r27 = unaff_r27 + 1) {
          in_stack_00000084 = (int)*unaff_r27 + in_stack_00000084 * 10 + -0x30;
        }
      }
      else {
        if (*unaff_r27 == '*') {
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
    for (; cVar2 = *unaff_r27, cVar2 == ' '; unaff_r27 = unaff_r27 + 1) {
LAB_ram_000b7af0:
    }
    if (cVar2 == 'l') {
      pcVar11 = unaff_r27 + 1;
      unaff_r27 = unaff_r27 + 1;
      if (*pcVar11 == 'l') {
LAB_ram_000b7b1c:
        cStack00000097 = '\x01';
        unaff_r27 = unaff_r27 + 1;
      }
    }
    else {
      if ((cVar2 == 'L') || (cVar2 == 'j')) goto LAB_ram_000b7b1c;
      if (cVar2 == 'h') {
        if (unaff_r27[1] == 'h') {
          in_stack_00000098._2_1_ = '\x01';
          unaff_r27 = unaff_r27 + 2;
        }
        else {
          in_stack_00000098._1_1_ = '\x01';
          unaff_r27 = unaff_r27 + 1;
        }
      }
      else if ((cVar2 == 'z') || (cVar2 == 't')) {
        unaff_r27 = unaff_r27 + 1;
      }
    }
    in_stack_00000098._3_1_ = *unaff_r27;
    iVar8 = (int)in_stack_00000098._3_1_;
    unaff_r27 = unaff_r27 + 1;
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
            in_stack_00000008 = *puVar6;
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
          in_stack_00000008 = *puVar7;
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
          in_stack_00000008 = in_stack_00000008 & 0xffff;
        }
        if (in_stack_00000098._3_1_ != 'u') {
          in_stack_00000010 = (uint)cStack00000094;
          in_stack_0000007c._3_1_ = 0;
          in_stack_00000018 = (int)&stack0x0000007c + 3;
          if (in_stack_00000008 == 0) {
            in_stack_00000010 = in_stack_00000008;
          }
          if (in_stack_00000098._3_1_ == 'o') {
            in_stack_00000010 = -in_stack_00000010;
            iVar8 = in_stack_00000018;
            for (uVar5 = in_stack_00000008; uVar5 != 0; uVar5 = uVar5 >> 3) {
              *(byte *)(iVar8 + -1) = ((byte)uVar5 & 7) + 0x30;
              iVar8 = iVar8 + -1;
            }
          }
          else {
            iVar8 = fmt_hex(&stack0x00000080,in_stack_00000008,in_stack_00000018);
          }
          iVar8 = fmt_hex_field(&stack0x00000080,in_stack_00000010,iVar8,in_stack_00000018);
          goto LAB_ram_000b7ef2;
        }
        iVar8 = 0;
        uVar5 = in_stack_00000008;
        goto LAB_ram_000b7d60;
      }
LAB_ram_000b7eba:
      uStack00000005 = 0;
      uStack00000095 = 1;
      cStack00000004 = in_stack_00000098._3_1_;
      if (in_stack_00000098._3_1_ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000b7ee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar10 = (*UNRECOVERED_JUMPTABLE_00)(0,in_stack_00000014);
        return iVar10;
      }
      iVar8 = fmt_pad(&stack0x00000080,&stack0x00000004);
    }
LAB_ram_000b7ef2:
    iVar10 = iVar10 + iVar8;
  } while( true );
}


/* ---- disassembly ----
ram:000b7ee2  add 0x1,r26
ram:000b7ee4  br 0x000b7ef4
ram:000b7ee6  LAB_ram_000b7ee6: movea 0x80,sp,r6
ram:000b7eea  movea 0x4,sp,r7
ram:000b7eee  LAB_ram_000b7eee: jarl 0x000b76c8,lp
ram:000b7ef2  LAB_ram_000b7ef2: add r10,r26
ram:000b7ef4  LAB_ram_000b7ef4: ld.b 0x0[r27],r8
ram:000b7ef8  cmp r0,r8
ram:000b7efa  be 0x000b7f00
ram:000b7efc  jr 0x000b7990
ram:000b7f00  LAB_ram_000b7f00: mov r26,r10
ram:000b7f02  ld.w 0xa8[sp],r25
ram:000b7f06  ld.w 0xa4[sp],r26
ram:000b7f0a  ld.w 0x9c[sp],r29
ram:000b7f0e  ld.w 0xb0[sp],lp
ram:000b7f12  ld.w 0xac[sp],r28
ram:000b7f16  ld.w 0xa0[sp],r27
ram:000b7f1a  addi 0xc4,sp,sp
ram:000b7f1e  jmp [lp]
*/
