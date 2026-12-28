// FUN_ram_000bceb8 @ ram:000bceb8  (40 bytes)

/* WARNING: Removing unreachable block (ram,0x000bd1b8) */
/* WARNING: Removing unreachable block (ram,0x000bd282) */

int FUN_ram_000bceb8(undefined4 param_1,code *param_2,char *param_3,uint *param_4,uint param_5)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  int unaff_gp;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  char acStack_c0 [4];
  uint uStack_bc;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uStack_b4;
  undefined4 uStack_b0;
  char *pcStack_ac;
  char acStack_46 [2];
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  char acStack_34 [12];
  uint *puStack_4;
  
  FUN_ram_000bcee0();
  iVar10 = 0;
  UNRECOVERED_JUMPTABLE_00 = param_2;
  uStack_b0 = param_1;
  uStack_3c = param_1;
  pcStack_38 = param_2;
  puStack_4 = param_4;
  if (param_3 == (char *)0x0) {
    param_3 = (char *)(unaff_gp + -0x55da);
  }
  do {
    iVar7 = (int)*param_3;
    if (iVar7 == 0) {
      return iVar10;
    }
    if (iVar7 != 0x25) {
                    /* WARNING: Could not recover jumptable at 0x000bcf26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar10 = (*UNRECOVERED_JUMPTABLE_00)(iVar7,uStack_b0);
      return iVar10;
    }
    bVar3 = false;
    iStack_44 = -1;
    iStack_40 = -1;
    for (pcVar8 = acStack_34; cVar2 = acStack_34[2], cVar4 = acStack_34[3],
        pcVar8 <= acStack_34 + 0xb; pcVar8 = pcVar8 + 1) {
      *pcVar8 = '\0';
    }
    while( true ) {
      do {
        while( true ) {
          do {
            while( true ) {
              acStack_34[3] = cVar4;
              acStack_34[2] = cVar2;
              pcVar8 = param_3;
              param_3 = pcVar8 + 1;
              cVar1 = *param_3;
              iVar7 = (int)cVar1;
              cVar4 = acStack_34[3];
              if (iVar7 != 0x2d) break;
              acStack_34[1] = 1;
              cVar2 = acStack_34[2];
            }
            cVar2 = cVar1;
          } while (iVar7 == 0x2b);
          if (iVar7 != 0x30) break;
          acStack_34[0] = '\x01';
          cVar2 = acStack_34[2];
        }
        cVar2 = acStack_34[2];
        cVar4 = cVar1;
      } while (iVar7 == 0x20);
      if (iVar7 != 0x23) break;
      acStack_34[4] = '\x01';
      cVar4 = acStack_34[3];
    }
    if (iVar7 - 0x30U < 10) {
      iStack_44 = 0;
      for (; (int)*param_3 - 0x30U < 10; param_3 = param_3 + 1) {
        iStack_44 = (int)*param_3 + iStack_44 * 10 + -0x30;
      }
    }
    else if (iVar7 == 0x2a) {
      piVar9 = (int *)((int)puStack_4 + 3U & 0xfffffffc);
      puStack_4 = (uint *)(piVar9 + 1);
      iStack_44 = *piVar9;
      if (iStack_44 < 0) {
        iStack_44 = -iStack_44;
        acStack_34[1] = 1;
      }
      param_3 = pcVar8 + 2;
    }
    if (*param_3 == '.') {
      pcVar8 = param_3 + 1;
      bVar3 = true;
      param_3 = param_3 + 1;
      if ((int)*pcVar8 - 0x30U < 10) {
        iStack_40 = 0;
        for (; (int)*param_3 - 0x30U < 10; param_3 = param_3 + 1) {
          iStack_40 = (int)*param_3 + iStack_40 * 10 + -0x30;
        }
      }
      else {
        if (*param_3 == '*') {
          piVar9 = (int *)((int)puStack_4 + 3U & 0xfffffffc);
          puStack_4 = (uint *)(piVar9 + 1);
          iStack_40 = *piVar9;
          if (-1 < iStack_40) goto LAB_ram_000bd06c;
          iStack_40 = -1;
          goto LAB_ram_000bd06c;
        }
        iStack_40 = 0;
      }
    }
    for (; cVar2 = *param_3, cVar2 == ' '; param_3 = param_3 + 1) {
LAB_ram_000bd06c:
    }
    if (cVar2 == 'l') {
      pcVar8 = param_3 + 1;
      param_3 = param_3 + 1;
      if (*pcVar8 == 'l') {
LAB_ram_000bd098:
        acStack_34[7] = '\x01';
        param_3 = param_3 + 1;
      }
    }
    else {
      if ((cVar2 == 'L') || (cVar2 == 'j')) goto LAB_ram_000bd098;
      if (cVar2 == 'h') {
        if (param_3[1] == 'h') {
          acStack_34[10] = '\x01';
          param_3 = param_3 + 2;
        }
        else {
          acStack_34[9] = '\x01';
          param_3 = param_3 + 1;
        }
      }
      else if ((cVar2 == 'z') || (cVar2 == 't')) {
        param_3 = param_3 + 1;
      }
    }
    acStack_34[0xb] = *param_3;
    iVar7 = (int)acStack_34[0xb];
    param_3 = param_3 + 1;
    if (iVar7 == 0x41) {
      iVar10 = FUN_ram_000bd352();
      return iVar10;
    }
    uVar5 = iVar7 - 0x45;
    if (uVar5 < 3) {
      iVar10 = FUN_ram_000bd352();
      return iVar10;
    }
    if (uVar5 == 0xb) {
      iVar10 = FUN_ram_000bd20c();
      return iVar10;
    }
    if (iVar7 == 0x58) {
      iVar10 = FUN_ram_000bd230();
      return iVar10;
    }
    if (iVar7 == 0x61) {
      iVar10 = FUN_ram_000bd352();
      return iVar10;
    }
    if (uVar5 < 0x1e) goto LAB_ram_000bd436;
    if (iVar7 == 99) {
      iVar10 = FUN_ram_000bd422();
      return iVar10;
    }
    if (iVar7 == 100) {
LAB_ram_000bd166:
      if (bVar3) {
        acStack_34[0] = '\0';
      }
      if (acStack_34[7] == '\0') {
        puVar6 = (uint *)((int)puStack_4 + 3U & 0xfffffffc);
        puStack_4 = puVar6 + 1;
        uVar5 = *puVar6;
      }
      else {
        puVar6 = (uint *)((int)puStack_4 + (uint)(param_5 == ((int)puStack_4 - 1U & 4)) * 4 + 3 &
                         0xfffffffc);
        puStack_4 = puVar6 + 2;
        uVar5 = *puVar6;
      }
      if (acStack_34[9] == '\0') {
        if (acStack_34[10] != '\0') {
          uVar5 = (uint)(char)uVar5;
        }
      }
      else {
        uVar5 = (uint)(short)uVar5;
      }
      iVar7 = (int)acStack_34[2];
      if (iVar7 == 0) {
        iVar7 = (int)acStack_34[3];
      }
      if ((int)uVar5 < 0) {
        iVar7 = 0x2d;
        uVar5 = -uVar5;
      }
LAB_ram_000bd2dc:
      iVar7 = FUN_ram_000bcdbe(&iStack_44,uVar5,iVar7);
    }
    else {
      if (uVar5 < 0x23) {
        iVar10 = FUN_ram_000bd352();
        return iVar10;
      }
      if (iVar7 == 0x69) goto LAB_ram_000bd166;
      if (0x28 < uVar5) {
        if (iVar7 == 0x6e) {
          iVar10 = FUN_ram_000bd37e();
          return iVar10;
        }
        if (0x2a < uVar5) {
          if (iVar7 == 0x70) {
            acStack_34[0xb] = acStack_34[0xb] + '\b';
            uStack_bc = *(undefined4 *)((int)puStack_4 + 3U & 0xfffffffc);
            iVar10 = FUN_ram_000bd2e4();
            return iVar10;
          }
          if (iVar7 == 0x73) {
            iVar10 = FUN_ram_000bd3fc();
            return iVar10;
          }
          if ((iVar7 != 0x75) && (iVar7 != 0x78)) goto LAB_ram_000bd436;
        }
        if (bVar3) {
          acStack_34[0] = '\0';
        }
        if (acStack_34[7] == '\0') {
          puVar6 = (uint *)((int)puStack_4 + 3U & 0xfffffffc);
          puStack_4 = puVar6 + 1;
          uStack_bc = *puVar6;
        }
        else {
          puStack_4 = (uint *)(((int)puStack_4 +
                                (uint)(param_5 == ((int)puStack_4 - 1U & 4)) * 4 + 3 & 0xfffffffc) +
                              8);
        }
        if (acStack_34[9] != '\0') {
          uStack_bc = uStack_bc & 0xffff;
        }
        if (acStack_34[0xb] != 'u') {
          uStack_b4 = (uint)acStack_34[4];
          acStack_46[1] = 0;
          pcStack_ac = acStack_46 + 1;
          if (uStack_bc == 0) {
            uStack_b4 = uStack_bc;
          }
          if (acStack_34[0xb] == 'o') {
            uStack_b4 = -uStack_b4;
            pcVar8 = pcStack_ac;
            for (uVar5 = uStack_bc; uVar5 != 0; uVar5 = uVar5 >> 3) {
              pcVar8[-1] = ((byte)uVar5 & 7) + 0x30;
              pcVar8 = pcVar8 + -1;
            }
          }
          else {
            pcVar8 = (char *)FUN_ram_000bce20(&iStack_44,uStack_bc,pcStack_ac);
          }
          iVar7 = FUN_ram_000bce60(&iStack_44,uStack_b4,pcVar8,pcStack_ac);
          goto LAB_ram_000bd46e;
        }
        iVar7 = 0;
        uVar5 = uStack_bc;
        goto LAB_ram_000bd2dc;
      }
LAB_ram_000bd436:
      acStack_c0[1] = 0;
      acStack_34[5] = 1;
      acStack_c0[0] = acStack_34[0xb];
      if (acStack_34[0xb] == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000bd45c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar10 = (*UNRECOVERED_JUMPTABLE_00)(0,uStack_b0);
        return iVar10;
      }
      iVar7 = FUN_ram_000bcc44(&iStack_44,acStack_c0);
    }
LAB_ram_000bd46e:
    iVar10 = iVar10 + iVar7;
  } while( true );
}


/* ---- disassembly ----
ram:000bceb8  addi -0xc4,sp,sp
ram:000bcebc  st.w r9,0xc0[sp]
ram:000bcec0  st.w lp,0xb0[sp]
ram:000bcec4  st.w r28,0xac[sp]
ram:000bcec8  addi 0xac,sp,r28
ram:000bcecc  st.w r25,0xa8[sp]
ram:000bced0  st.w r26,0xa4[sp]
ram:000bced4  st.w r27,0xa0[sp]
ram:000bced8  st.w r29,0x9c[sp]
ram:000bcedc  jarl 0x000bcee0,r29
*/
