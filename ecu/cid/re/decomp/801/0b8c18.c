// FUN_ram_000b8c18 @ ram:000b8c18  (110 bytes)

int FUN_ram_000b8c18(void)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int *piVar10;
  int unaff_r26;
  char *pcVar11;
  char *unaff_r27;
  code *unaff_r29;
  char cStack00000004;
  undefined1 uStack00000005;
  uint in_stack_00000008;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uStack00000010;
  undefined4 in_stack_00000014;
  undefined1 *puStack00000018;
  undefined1 uStack0000007f;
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
  
code_r0x000b8c18:
  uStack00000010 = (uint)cStack00000094;
  uStack0000007f = 0;
  puStack00000018 = &stack0x0000007f;
  if (in_stack_00000008 == 0) {
    uStack00000010 = in_stack_00000008;
  }
  if (in_stack_00000098._3_1_ == 'o') {
    uStack00000010 = -uStack00000010;
    puVar8 = puStack00000018;
    for (uVar5 = in_stack_00000008; uVar5 != 0; uVar5 = uVar5 >> 3) {
      puVar8[-1] = ((byte)uVar5 & 7) + 0x30;
      puVar8 = puVar8 + -1;
    }
  }
  else {
    puVar8 = (undefined1 *)fmt_hex(&stack0x00000080,in_stack_00000008,puStack00000018);
  }
  iVar9 = fmt_hex_field(&stack0x00000080,uStack00000010,puVar8,puStack00000018);
LAB_ram_000b8da2:
  do {
    unaff_r26 = unaff_r26 + iVar9;
    iVar9 = (int)*unaff_r27;
    if (iVar9 == 0) {
      return unaff_r26;
    }
    if (iVar9 != 0x25) {
                    /* WARNING: Could not recover jumptable at 0x000b885a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar9 = (*UNRECOVERED_JUMPTABLE_00)(iVar9,in_stack_00000014);
      return iVar9;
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
              iVar9 = (int)cVar1;
              cVar4 = cStack00000093;
              if (iVar9 != 0x2d) break;
              uStack00000091 = 1;
              cVar2 = cStack00000092;
            }
            cVar2 = cVar1;
          } while (iVar9 == 0x2b);
          if (iVar9 != 0x30) break;
          uStack00000090 = 1;
          cVar2 = cStack00000092;
        }
        cVar2 = cStack00000092;
        cVar4 = cVar1;
      } while (iVar9 == 0x20);
      if (iVar9 != 0x23) break;
      cStack00000094 = '\x01';
      cVar4 = cStack00000093;
    }
    if (iVar9 - 0x30U < 10) {
      in_stack_00000080 = 0;
      for (; (int)*unaff_r27 - 0x30U < 10; unaff_r27 = unaff_r27 + 1) {
        in_stack_00000080 = (int)*unaff_r27 + in_stack_00000080 * 10 + -0x30;
      }
    }
    else if (iVar9 == 0x2a) {
      piVar10 = (int *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
      in_stack_000000c0 = (uint *)(piVar10 + 1);
      in_stack_00000080 = *piVar10;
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
          piVar10 = (int *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
          in_stack_000000c0 = (uint *)(piVar10 + 1);
          in_stack_00000084 = *piVar10;
          if (-1 < in_stack_00000084) goto LAB_ram_000b89a0;
          in_stack_00000084 = -1;
          goto LAB_ram_000b89a0;
        }
        in_stack_00000084 = 0;
      }
    }
    for (; cVar2 = *unaff_r27, cVar2 == ' '; unaff_r27 = unaff_r27 + 1) {
LAB_ram_000b89a0:
    }
    if (cVar2 == 'l') {
      pcVar11 = unaff_r27 + 1;
      unaff_r27 = unaff_r27 + 1;
      if (*pcVar11 == 'l') {
LAB_ram_000b89cc:
        cStack00000097 = '\x01';
        unaff_r27 = unaff_r27 + 1;
      }
    }
    else {
      if ((cVar2 == 'L') || (cVar2 == 'j')) goto LAB_ram_000b89cc;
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
    iVar9 = (int)in_stack_00000098._3_1_;
    unaff_r27 = unaff_r27 + 1;
    if (iVar9 == 0x41) {
      iVar9 = FUN_ram_000b8c86();
      return iVar9;
    }
    uVar5 = iVar9 - 0x45;
    if (uVar5 < 3) {
      iVar9 = FUN_ram_000b8c86();
      return iVar9;
    }
    if (uVar5 == 0xb) {
      iVar9 = FUN_ram_000b8b40();
      return iVar9;
    }
    if (iVar9 == 0x58) {
      iVar9 = FUN_ram_000b8b64();
      return iVar9;
    }
    if (iVar9 == 0x61) {
      iVar9 = FUN_ram_000b8c86();
      return iVar9;
    }
    if (uVar5 < 0x1e) goto LAB_ram_000b8d6a;
    if (iVar9 == 99) {
      iVar9 = FUN_ram_000b8d56();
      return iVar9;
    }
    if (iVar9 != 100) {
      if (uVar5 < 0x23) {
        iVar9 = FUN_ram_000b8c86();
        return iVar9;
      }
      if (iVar9 == 0x69) goto LAB_ram_000b8a9a;
      if (uVar5 < 0x29) {
LAB_ram_000b8d6a:
        uStack00000005 = 0;
        uStack00000095 = 1;
        cStack00000004 = in_stack_00000098._3_1_;
        if (in_stack_00000098._3_1_ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000b8d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar9 = (*UNRECOVERED_JUMPTABLE_00)(0,in_stack_00000014);
          return iVar9;
        }
        iVar9 = fmt_pad(&stack0x00000080,&stack0x00000004);
        goto LAB_ram_000b8da2;
      }
      if (iVar9 == 0x6e) {
        iVar9 = FUN_ram_000b8cb2();
        return iVar9;
      }
      if (0x2a < uVar5) {
        if (iVar9 == 0x70) {
          in_stack_00000098._3_1_ = in_stack_00000098._3_1_ + '\b';
          puVar6 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
          in_stack_000000c0 = puVar6 + 1;
          in_stack_00000008 = *puVar6;
          iVar9 = FUN_ram_000b8c18();
          return iVar9;
        }
        if (iVar9 == 0x73) {
          iVar9 = FUN_ram_000b8d30();
          return iVar9;
        }
        if ((iVar9 != 0x75) && (iVar9 != 0x78)) goto LAB_ram_000b8d6a;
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
          iVar9 = doprnt_decimal(&stack0x00000080,puVar7,*puVar6,puVar6[1]);
          goto LAB_ram_000b8da2;
        }
      }
      if (in_stack_00000098._1_1_ != '\0') {
        in_stack_00000008 = in_stack_00000008 & 0xffff;
      }
      if (in_stack_00000098._3_1_ == 'u') {
        iVar9 = 0;
        uVar5 = in_stack_00000008;
LAB_ram_000b8c10:
        iVar9 = fmt_signed(&stack0x00000080,uVar5,iVar9);
        goto LAB_ram_000b8da2;
      }
      goto code_r0x000b8c18;
    }
LAB_ram_000b8a9a:
    if (bVar3) {
      uStack00000090 = 0;
    }
    if (cStack00000097 == '\0') {
      puVar7 = (uint *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
      in_stack_000000c0 = puVar7 + 1;
      uVar5 = *puVar7;
LAB_ram_000b8b0c:
      if (in_stack_00000098._1_1_ == '\0') {
        if (in_stack_00000098._2_1_ != '\0') {
          uVar5 = (uint)(char)uVar5;
        }
      }
      else {
        uVar5 = (uint)(short)uVar5;
      }
      iVar9 = (int)cStack00000092;
      if (iVar9 == 0) {
        iVar9 = (int)cStack00000093;
      }
      if ((int)uVar5 < 0) {
        iVar9 = 0x2d;
        uVar5 = -uVar5;
      }
      goto LAB_ram_000b8c10;
    }
    puVar7 = (uint *)((int)in_stack_000000c0 +
                      (uint)(in_stack_000000c4 == ((int)in_stack_000000c0 - 1U & 4)) * 4 + 3 &
                     0xfffffffc);
    in_stack_000000c0 = puVar7 + 2;
    uVar5 = *puVar7;
    if (unaff_r29 == doprnt_body) goto LAB_ram_000b8b0c;
    iVar9 = doprnt_next(&stack0x00000080,0xfffffffc,uVar5,puVar7[1]);
  } while( true );
}


/* ---- disassembly ----
ram:000b8c18  ld.b 0x94[sp],r13
ram:000b8c1c  ld.w 0x8[sp],r6
ram:000b8c20  st.b r0,0x7f[sp]
ram:000b8c24  addi 0x7f,sp,r10
ram:000b8c28  st.w r13,0x10[sp]
ram:000b8c2c  cmp r0,r6
ram:000b8c2e  bne 0x000b8c34
ram:000b8c30  st.w r6,0x10[sp]
ram:000b8c34  LAB_ram_000b8c34: ld.b 0x9b[sp],r8
ram:000b8c38  st.w r10,0x18[sp]
ram:000b8c3c  addi -0x6f,r8,r0
ram:000b8c40  bne 0x000b8c64
ram:000b8c42  ld.w 0x10[sp],r13
ram:000b8c46  subr r0,r13
ram:000b8c48  st.w r13,0x10[sp]
ram:000b8c4c  br 0x000b8c5e
ram:000b8c4e  LAB_ram_000b8c4e: andi 0x7,r6,r7
ram:000b8c52  addi 0x30,r7,r7
ram:000b8c56  st.b r7,-0x1[r10]
ram:000b8c5a  add -0x1,r10
ram:000b8c5c  shr 0x3,r6
ram:000b8c5e  LAB_ram_000b8c5e: cmp r0,r6
ram:000b8c60  bne 0x000b8c4e
ram:000b8c62  br 0x000b8c70
ram:000b8c64  LAB_ram_000b8c64: mov r6,r7
ram:000b8c66  mov r10,r8
ram:000b8c68  movea 0x80,sp,r6
ram:000b8c6c  jarl 0x000b8754,lp
ram:000b8c70  LAB_ram_000b8c70: ld.w 0x10[sp],r7
ram:000b8c74  ld.w 0x18[sp],r9
ram:000b8c78  movea 0x80,sp,r6
ram:000b8c7c  mov r10,r8
ram:000b8c7e  jarl 0x000b8794,lp
ram:000b8c82  jr 0x000b8da2
*/
