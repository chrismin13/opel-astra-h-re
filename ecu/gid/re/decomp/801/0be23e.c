// FUN_ram_000be23e @ ram:000be23e  (126 bytes)

int FUN_ram_000be23e(void)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int unaff_r26;
  char *pcVar10;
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
  
  if (in_stack_00000098._2_1_ == '\0') {
    if (in_stack_00000098._1_1_ == '\0') {
      if (cStack00000097 == '\0') {
        puVar8 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
        in_stack_000000c0 = puVar8 + 1;
        *(int *)*puVar8 = unaff_r26;
      }
      else {
        piVar9 = (int *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
        in_stack_000000c0 = (uint *)(piVar9 + 1);
        piVar9 = (int *)*piVar9;
        *piVar9 = unaff_r26;
        piVar9[1] = unaff_r26 >> 0x1f;
      }
    }
    else {
      puVar8 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
      in_stack_000000c0 = puVar8 + 1;
      *(short *)*puVar8 = (short)unaff_r26;
    }
  }
  else {
    puVar8 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
    in_stack_000000c0 = puVar8 + 1;
    *(char *)*puVar8 = (char)unaff_r26;
  }
  do {
    iVar7 = (int)*unaff_r27;
    if (iVar7 == 0) {
      return unaff_r26;
    }
    if (iVar7 != 0x25) {
                    /* WARNING: Could not recover jumptable at 0x000bdde6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar7 = (*UNRECOVERED_JUMPTABLE_00)(iVar7,in_stack_00000014);
      return iVar7;
    }
    bVar3 = false;
    in_stack_00000080 = -1;
    in_stack_00000084 = -1;
    for (puVar8 = (undefined4 *)&stack0x00000090; cVar2 = cStack00000092, cVar4 = cStack00000093,
        puVar8 <= (undefined4 *)((int)&stack0x00000098 + 3);
        puVar8 = (undefined4 *)((int)puVar8 + 1)) {
      *(undefined1 *)puVar8 = 0;
    }
    while( true ) {
      do {
        while( true ) {
          do {
            while( true ) {
              cStack00000093 = cVar4;
              cStack00000092 = cVar2;
              pcVar10 = unaff_r27;
              unaff_r27 = pcVar10 + 1;
              cVar1 = *unaff_r27;
              iVar7 = (int)cVar1;
              cVar4 = cStack00000093;
              if (iVar7 != 0x2d) break;
              uStack00000091 = 1;
              cVar2 = cStack00000092;
            }
            cVar2 = cVar1;
          } while (iVar7 == 0x2b);
          if (iVar7 != 0x30) break;
          uStack00000090 = 1;
          cVar2 = cStack00000092;
        }
        cVar2 = cStack00000092;
        cVar4 = cVar1;
      } while (iVar7 == 0x20);
      if (iVar7 != 0x23) break;
      cStack00000094 = '\x01';
      cVar4 = cStack00000093;
    }
    if (iVar7 - 0x30U < 10) {
      in_stack_00000080 = 0;
      for (; (int)*unaff_r27 - 0x30U < 10; unaff_r27 = unaff_r27 + 1) {
        in_stack_00000080 = (int)*unaff_r27 + in_stack_00000080 * 10 + -0x30;
      }
    }
    else if (iVar7 == 0x2a) {
      piVar9 = (int *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
      in_stack_000000c0 = (uint *)(piVar9 + 1);
      in_stack_00000080 = *piVar9;
      if (in_stack_00000080 < 0) {
        in_stack_00000080 = -in_stack_00000080;
        uStack00000091 = 1;
      }
      unaff_r27 = pcVar10 + 2;
    }
    if (*unaff_r27 == '.') {
      pcVar10 = unaff_r27 + 1;
      bVar3 = true;
      unaff_r27 = unaff_r27 + 1;
      if ((int)*pcVar10 - 0x30U < 10) {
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
      pcVar10 = unaff_r27 + 1;
      unaff_r27 = unaff_r27 + 1;
      if (*pcVar10 == 'l') {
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
    iVar7 = (int)in_stack_00000098._3_1_;
    unaff_r27 = unaff_r27 + 1;
    if (iVar7 == 0x41) {
      iVar7 = FUN_ram_000be212();
      return iVar7;
    }
    uVar5 = iVar7 - 0x45;
    if (uVar5 < 3) {
      iVar7 = FUN_ram_000be212();
      return iVar7;
    }
    if (uVar5 == 0xb) {
      iVar7 = FUN_ram_000be0cc();
      return iVar7;
    }
    if (iVar7 == 0x58) {
      iVar7 = FUN_ram_000be0f0();
      return iVar7;
    }
    if (iVar7 == 0x61) {
      iVar7 = FUN_ram_000be212();
      return iVar7;
    }
    if (uVar5 < 0x1e) goto LAB_ram_000be2f6;
    if (iVar7 == 99) {
      iVar7 = FUN_ram_000be2e2();
      return iVar7;
    }
    if (iVar7 == 100) {
LAB_ram_000be026:
      if (bVar3) {
        uStack00000090 = 0;
      }
      if (cStack00000097 == '\0') {
        puVar6 = (uint *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
        in_stack_000000c0 = puVar6 + 1;
        uVar5 = *puVar6;
      }
      else {
        puVar6 = (uint *)((int)in_stack_000000c0 +
                          (uint)(in_stack_000000c4 == ((int)in_stack_000000c0 - 1U & 4)) * 4 + 3 &
                         0xfffffffc);
        in_stack_000000c0 = puVar6 + 2;
        uVar5 = *puVar6;
        if (unaff_r29 != FUN_ram_000bdda0) {
          iVar7 = FUN_ram_000be080(&stack0x00000080,0xfffffffc,uVar5,puVar6[1]);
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
      iVar7 = (int)cStack00000092;
      if (iVar7 == 0) {
        iVar7 = (int)cStack00000093;
      }
      if ((int)uVar5 < 0) {
        iVar7 = 0x2d;
        uVar5 = -uVar5;
      }
LAB_ram_000be19c:
      iVar7 = FUN_ram_000bdc7e(&stack0x00000080,uVar5,iVar7);
    }
    else {
      if (uVar5 < 0x23) {
        iVar7 = FUN_ram_000be212();
        return iVar7;
      }
      if (iVar7 == 0x69) goto LAB_ram_000be026;
      if (0x28 < uVar5) {
        if (iVar7 == 0x6e) {
          iVar7 = FUN_ram_000be23e();
          return iVar7;
        }
        if (0x2a < uVar5) {
          if (iVar7 == 0x70) {
            in_stack_00000098._3_1_ = in_stack_00000098._3_1_ + '\b';
            puVar8 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
            in_stack_000000c0 = puVar8 + 1;
            in_stack_00000008 = *puVar8;
            iVar7 = FUN_ram_000be1a4();
            return iVar7;
          }
          if (iVar7 == 0x73) {
            iVar7 = FUN_ram_000be2bc();
            return iVar7;
          }
          if ((iVar7 != 0x75) && (iVar7 != 0x78)) goto LAB_ram_000be2f6;
        }
        if (bVar3) {
          uStack00000090 = 0;
        }
        if (cStack00000097 == '\0') {
          puVar6 = (uint *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
          in_stack_000000c0 = puVar6 + 1;
          in_stack_00000008 = *puVar6;
        }
        else {
          puVar6 = in_stack_000000c0 + (in_stack_000000c4 == ((int)in_stack_000000c0 - 1U & 4));
          puVar8 = (undefined4 *)((int)puVar6 + 3U & 0xfffffffc);
          in_stack_000000c0 = puVar8 + 2;
          if (unaff_r29 != FUN_ram_000bdda0) {
            iVar7 = FUN_ram_000be14e(&stack0x00000080,puVar6,*puVar8,puVar8[1]);
            goto LAB_ram_000be32e;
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
            iVar7 = in_stack_00000018;
            for (uVar5 = in_stack_00000008; uVar5 != 0; uVar5 = uVar5 >> 3) {
              *(byte *)(iVar7 + -1) = ((byte)uVar5 & 7) + 0x30;
              iVar7 = iVar7 + -1;
            }
          }
          else {
            iVar7 = FUN_ram_000bdce0(&stack0x00000080,in_stack_00000008,in_stack_00000018);
          }
          iVar7 = FUN_ram_000bdd20(&stack0x00000080,in_stack_00000010,iVar7,in_stack_00000018);
          goto LAB_ram_000be32e;
        }
        iVar7 = 0;
        uVar5 = in_stack_00000008;
        goto LAB_ram_000be19c;
      }
LAB_ram_000be2f6:
      uStack00000005 = 0;
      uStack00000095 = 1;
      cStack00000004 = in_stack_00000098._3_1_;
      if (in_stack_00000098._3_1_ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000be31c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar7 = (*UNRECOVERED_JUMPTABLE_00)(0,in_stack_00000014);
        return iVar7;
      }
      iVar7 = FUN_ram_000bdb04(&stack0x00000080,&stack0x00000004);
    }
LAB_ram_000be32e:
    unaff_r26 = unaff_r26 + iVar7;
  } while( true );
}


/* ---- disassembly ----
ram:000be23e  ld.b 0x9a[sp],r11
ram:000be242  ld.w 0xc0[sp],r6
ram:000be246  cmp r0,r11
ram:000be248  be 0x000be262
ram:000be24a  addi 0x3,r6,r10
ram:000be24e  mov -0x4,r7
ram:000be250  and r7,r10
ram:000be252  add 0x4,r10
ram:000be254  st.w r10,0xc0[sp]
ram:000be258  ld.w -0x4[r10],r10
ram:000be25c  st.b r26,0x0[r10]
ram:000be260  br 0x000be330
ram:000be262  LAB_ram_000be262: ld.b 0x99[sp],r9
ram:000be266  cmp r0,r9
ram:000be268  be 0x000be282
ram:000be26a  addi 0x3,r6,r8
ram:000be26e  mov -0x4,r9
ram:000be270  and r9,r8
ram:000be272  add 0x4,r8
ram:000be274  st.w r8,0xc0[sp]
ram:000be278  ld.w -0x4[r8],r8
ram:000be27c  st.h r26,0x0[r8]
ram:000be280  br 0x000be330
ram:000be282  LAB_ram_000be282: ld.b 0x97[sp],r7
ram:000be286  mov -0x4,r9
ram:000be288  cmp r0,r7
ram:000be28a  be 0x000be2a8
ram:000be28c  add 0x3,r6
ram:000be28e  and r9,r6
ram:000be290  add 0x4,r6
ram:000be292  st.w r6,0xc0[sp]
ram:000be296  ld.w -0x4[r6],r6
ram:000be29a  mov r26,r9
ram:000be29c  sar 0x1f,r9
ram:000be29e  st.w r26,0x0[r6]
ram:000be2a2  st.w r9,0x4[r6]
ram:000be2a6  br 0x000be330
ram:000be2a8  LAB_ram_000be2a8: add 0x3,r6
ram:000be2aa  and r9,r6
ram:000be2ac  add 0x4,r6
ram:000be2ae  st.w r6,0xc0[sp]
ram:000be2b2  ld.w -0x4[r6],r6
ram:000be2b6  st.w r26,0x0[r6]
ram:000be2ba  br 0x000be330
*/
