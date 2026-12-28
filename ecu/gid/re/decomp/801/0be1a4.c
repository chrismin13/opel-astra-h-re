// FUN_ram_000be1a4 @ ram:000be1a4  (110 bytes)

int FUN_ram_000be1a4(void)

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
  
code_r0x000be1a4:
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
    puVar8 = (undefined1 *)FUN_ram_000bdce0(&stack0x00000080,in_stack_00000008,puStack00000018);
  }
  iVar9 = FUN_ram_000bdd20(&stack0x00000080,uStack00000010,puVar8,puStack00000018);
LAB_ram_000be32e:
  do {
    unaff_r26 = unaff_r26 + iVar9;
    iVar9 = (int)*unaff_r27;
    if (iVar9 == 0) {
      return unaff_r26;
    }
    if (iVar9 != 0x25) {
                    /* WARNING: Could not recover jumptable at 0x000bdde6. Too many branches */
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
          if (-1 < in_stack_00000084) goto LAB_ram_000bdf2c;
          in_stack_00000084 = -1;
          goto LAB_ram_000bdf2c;
        }
        in_stack_00000084 = 0;
      }
    }
    for (; cVar2 = *unaff_r27, cVar2 == ' '; unaff_r27 = unaff_r27 + 1) {
LAB_ram_000bdf2c:
    }
    if (cVar2 == 'l') {
      pcVar11 = unaff_r27 + 1;
      unaff_r27 = unaff_r27 + 1;
      if (*pcVar11 == 'l') {
LAB_ram_000bdf58:
        cStack00000097 = '\x01';
        unaff_r27 = unaff_r27 + 1;
      }
    }
    else {
      if ((cVar2 == 'L') || (cVar2 == 'j')) goto LAB_ram_000bdf58;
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
      iVar9 = FUN_ram_000be212();
      return iVar9;
    }
    uVar5 = iVar9 - 0x45;
    if (uVar5 < 3) {
      iVar9 = FUN_ram_000be212();
      return iVar9;
    }
    if (uVar5 == 0xb) {
      iVar9 = FUN_ram_000be0cc();
      return iVar9;
    }
    if (iVar9 == 0x58) {
      iVar9 = FUN_ram_000be0f0();
      return iVar9;
    }
    if (iVar9 == 0x61) {
      iVar9 = FUN_ram_000be212();
      return iVar9;
    }
    if (uVar5 < 0x1e) goto LAB_ram_000be2f6;
    if (iVar9 == 99) {
      iVar9 = FUN_ram_000be2e2();
      return iVar9;
    }
    if (iVar9 != 100) {
      if (uVar5 < 0x23) {
        iVar9 = FUN_ram_000be212();
        return iVar9;
      }
      if (iVar9 == 0x69) goto LAB_ram_000be026;
      if (uVar5 < 0x29) {
LAB_ram_000be2f6:
        uStack00000005 = 0;
        uStack00000095 = 1;
        cStack00000004 = in_stack_00000098._3_1_;
        if (in_stack_00000098._3_1_ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000be31c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar9 = (*UNRECOVERED_JUMPTABLE_00)(0,in_stack_00000014);
          return iVar9;
        }
        iVar9 = FUN_ram_000bdb04(&stack0x00000080,&stack0x00000004);
        goto LAB_ram_000be32e;
      }
      if (iVar9 == 0x6e) {
        iVar9 = FUN_ram_000be23e();
        return iVar9;
      }
      if (0x2a < uVar5) {
        if (iVar9 == 0x70) {
          in_stack_00000098._3_1_ = in_stack_00000098._3_1_ + '\b';
          puVar6 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
          in_stack_000000c0 = puVar6 + 1;
          in_stack_00000008 = *puVar6;
          iVar9 = FUN_ram_000be1a4();
          return iVar9;
        }
        if (iVar9 == 0x73) {
          iVar9 = FUN_ram_000be2bc();
          return iVar9;
        }
        if ((iVar9 != 0x75) && (iVar9 != 0x78)) goto LAB_ram_000be2f6;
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
        if (unaff_r29 != FUN_ram_000bdda0) {
          iVar9 = FUN_ram_000be14e(&stack0x00000080,puVar7,*puVar6,puVar6[1]);
          goto LAB_ram_000be32e;
        }
      }
      if (in_stack_00000098._1_1_ != '\0') {
        in_stack_00000008 = in_stack_00000008 & 0xffff;
      }
      if (in_stack_00000098._3_1_ == 'u') {
        iVar9 = 0;
        uVar5 = in_stack_00000008;
LAB_ram_000be19c:
        iVar9 = FUN_ram_000bdc7e(&stack0x00000080,uVar5,iVar9);
        goto LAB_ram_000be32e;
      }
      goto code_r0x000be1a4;
    }
LAB_ram_000be026:
    if (bVar3) {
      uStack00000090 = 0;
    }
    if (cStack00000097 == '\0') {
      puVar7 = (uint *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
      in_stack_000000c0 = puVar7 + 1;
      uVar5 = *puVar7;
LAB_ram_000be098:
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
      goto LAB_ram_000be19c;
    }
    puVar7 = (uint *)((int)in_stack_000000c0 +
                      (uint)(in_stack_000000c4 == ((int)in_stack_000000c0 - 1U & 4)) * 4 + 3 &
                     0xfffffffc);
    in_stack_000000c0 = puVar7 + 2;
    uVar5 = *puVar7;
    if (unaff_r29 == FUN_ram_000bdda0) goto LAB_ram_000be098;
    iVar9 = FUN_ram_000be080(&stack0x00000080,0xfffffffc,uVar5,puVar7[1]);
  } while( true );
}


/* ---- disassembly ----
ram:000be1a4  ld.b 0x94[sp],r13
ram:000be1a8  ld.w 0x8[sp],r6
ram:000be1ac  st.b r0,0x7f[sp]
ram:000be1b0  addi 0x7f,sp,r10
ram:000be1b4  st.w r13,0x10[sp]
ram:000be1b8  cmp r0,r6
ram:000be1ba  bne 0x000be1c0
ram:000be1bc  st.w r6,0x10[sp]
ram:000be1c0  LAB_ram_000be1c0: ld.b 0x9b[sp],r8
ram:000be1c4  st.w r10,0x18[sp]
ram:000be1c8  addi -0x6f,r8,r0
ram:000be1cc  bne 0x000be1f0
ram:000be1ce  ld.w 0x10[sp],r13
ram:000be1d2  subr r0,r13
ram:000be1d4  st.w r13,0x10[sp]
ram:000be1d8  br 0x000be1ea
ram:000be1da  LAB_ram_000be1da: andi 0x7,r6,r7
ram:000be1de  addi 0x30,r7,r7
ram:000be1e2  st.b r7,-0x1[r10]
ram:000be1e6  add -0x1,r10
ram:000be1e8  shr 0x3,r6
ram:000be1ea  LAB_ram_000be1ea: cmp r0,r6
ram:000be1ec  bne 0x000be1da
ram:000be1ee  br 0x000be1fc
ram:000be1f0  LAB_ram_000be1f0: mov r6,r7
ram:000be1f2  mov r10,r8
ram:000be1f4  movea 0x80,sp,r6
ram:000be1f8  jarl 0x000bdce0,lp
ram:000be1fc  LAB_ram_000be1fc: ld.w 0x10[sp],r7
ram:000be200  ld.w 0x18[sp],r9
ram:000be204  movea 0x80,sp,r6
ram:000be208  mov r10,r8
ram:000be20a  jarl 0x000bdd20,lp
ram:000be20e  jr 0x000be32e
*/
