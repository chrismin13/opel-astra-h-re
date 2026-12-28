// FUN_ram_000bd422 @ ram:000bd422  (60 bytes)

int FUN_ram_000bd422(void)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int unaff_r26;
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
  
  pcVar8 = (char *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
  in_stack_000000c0 = (uint *)(pcVar8 + 4);
  iVar9 = (int)*pcVar8;
LAB_ram_000bd436:
  cStack00000004 = (char)iVar9;
  uStack00000005 = 0;
  uStack00000095 = 1;
  if (cStack00000004 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000bd45c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar9 = (*UNRECOVERED_JUMPTABLE_00)(0,in_stack_00000014);
    return iVar9;
  }
  iVar9 = FUN_ram_000bcc44(&stack0x00000080,&stack0x00000004);
LAB_ram_000bd46e:
  do {
    unaff_r26 = unaff_r26 + iVar9;
    iVar9 = (int)*unaff_r27;
    if (iVar9 == 0) {
      return unaff_r26;
    }
    if (iVar9 != 0x25) {
                    /* WARNING: Could not recover jumptable at 0x000bcf26. Too many branches */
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
              pcVar8 = unaff_r27;
              unaff_r27 = pcVar8 + 1;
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
      piVar10 = (int *)((uint)((int)in_stack_000000c0 + 3) & 0xfffffffc);
      in_stack_000000c0 = (uint *)(piVar10 + 1);
      in_stack_00000080 = *piVar10;
      if (in_stack_00000080 < 0) {
        in_stack_00000080 = -in_stack_00000080;
        uStack00000091 = 1;
      }
      unaff_r27 = pcVar8 + 2;
    }
    if (*unaff_r27 == '.') {
      pcVar8 = unaff_r27 + 1;
      bVar3 = true;
      unaff_r27 = unaff_r27 + 1;
      if ((int)*pcVar8 - 0x30U < 10) {
        in_stack_00000084 = 0;
        for (; (int)*unaff_r27 - 0x30U < 10; unaff_r27 = unaff_r27 + 1) {
          in_stack_00000084 = (int)*unaff_r27 + in_stack_00000084 * 10 + -0x30;
        }
      }
      else {
        if (*unaff_r27 == '*') {
          piVar10 = (int *)((uint)((int)in_stack_000000c0 + 3) & 0xfffffffc);
          in_stack_000000c0 = (uint *)(piVar10 + 1);
          in_stack_00000084 = *piVar10;
          if (-1 < in_stack_00000084) goto LAB_ram_000bd06c;
          in_stack_00000084 = -1;
          goto LAB_ram_000bd06c;
        }
        in_stack_00000084 = 0;
      }
    }
    for (; cVar2 = *unaff_r27, cVar2 == ' '; unaff_r27 = unaff_r27 + 1) {
LAB_ram_000bd06c:
    }
    if (cVar2 == 'l') {
      pcVar8 = unaff_r27 + 1;
      unaff_r27 = unaff_r27 + 1;
      if (*pcVar8 == 'l') {
LAB_ram_000bd098:
        cStack00000097 = '\x01';
        unaff_r27 = unaff_r27 + 1;
      }
    }
    else {
      if ((cVar2 == 'L') || (cVar2 == 'j')) goto LAB_ram_000bd098;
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
      iVar9 = FUN_ram_000bd352();
      return iVar9;
    }
    uVar5 = iVar9 - 0x45;
    if (uVar5 < 3) {
      iVar9 = FUN_ram_000bd352();
      return iVar9;
    }
    if (uVar5 == 0xb) {
      iVar9 = FUN_ram_000bd20c();
      return iVar9;
    }
    if (iVar9 == 0x58) {
      iVar9 = FUN_ram_000bd230();
      return iVar9;
    }
    if (iVar9 == 0x61) {
      iVar9 = FUN_ram_000bd352();
      return iVar9;
    }
    if (uVar5 < 0x1e) goto LAB_ram_000bd436;
    if (iVar9 == 99) {
      iVar9 = FUN_ram_000bd422();
      return iVar9;
    }
    if (iVar9 != 100) {
      if (uVar5 < 0x23) {
        iVar9 = FUN_ram_000bd352();
        return iVar9;
      }
      if (iVar9 == 0x69) goto LAB_ram_000bd166;
      if (0x28 < uVar5) {
        if (iVar9 == 0x6e) {
          iVar9 = FUN_ram_000bd37e();
          return iVar9;
        }
        if (0x2a < uVar5) {
          if (iVar9 == 0x70) {
            in_stack_00000098._3_1_ = in_stack_00000098._3_1_ + '\b';
            puVar6 = (undefined4 *)((uint)((int)in_stack_000000c0 + 3) & 0xfffffffc);
            in_stack_000000c0 = puVar6 + 1;
            in_stack_00000008 = *puVar6;
            iVar9 = FUN_ram_000bd2e4();
            return iVar9;
          }
          if (iVar9 == 0x73) {
            iVar9 = FUN_ram_000bd3fc();
            return iVar9;
          }
          if ((iVar9 != 0x75) && (iVar9 != 0x78)) goto LAB_ram_000bd436;
        }
        if (bVar3) {
          uStack00000090 = 0;
        }
        if (cStack00000097 == '\0') {
          puVar7 = (uint *)((uint)((int)in_stack_000000c0 + 3) & 0xfffffffc);
          in_stack_000000c0 = puVar7 + 1;
          in_stack_00000008 = *puVar7;
        }
        else {
          puVar7 = in_stack_000000c0 +
                   (in_stack_000000c4 == ((uint)((int)in_stack_000000c0 + -1) & 4));
          puVar6 = (undefined4 *)((uint)((int)puVar7 + 3) & 0xfffffffc);
          in_stack_000000c0 = puVar6 + 2;
          if (unaff_r29 != FUN_ram_000bcee0) {
            iVar9 = FUN_ram_000bd28e(&stack0x00000080,puVar7,*puVar6,puVar6[1]);
            goto LAB_ram_000bd46e;
          }
        }
        if (in_stack_00000098._1_1_ != '\0') {
          in_stack_00000008 = in_stack_00000008 & 0xffff;
        }
        if (in_stack_00000098._3_1_ == 'u') {
          iVar9 = 0;
          uVar5 = in_stack_00000008;
LAB_ram_000bd2dc:
          iVar9 = FUN_ram_000bcdbe(&stack0x00000080,uVar5,iVar9);
        }
        else {
          in_stack_00000010 = (uint)cStack00000094;
          in_stack_0000007c._3_1_ = 0;
          in_stack_00000018 = (int)&stack0x0000007c + 3;
          if (in_stack_00000008 == 0) {
            in_stack_00000010 = in_stack_00000008;
          }
          if (in_stack_00000098._3_1_ == 'o') {
            in_stack_00000010 = -in_stack_00000010;
            iVar9 = in_stack_00000018;
            for (uVar5 = in_stack_00000008; uVar5 != 0; uVar5 = uVar5 >> 3) {
              *(byte *)(iVar9 + -1) = ((byte)uVar5 & 7) + 0x30;
              iVar9 = iVar9 + -1;
            }
          }
          else {
            iVar9 = FUN_ram_000bce20(&stack0x00000080,in_stack_00000008,in_stack_00000018);
          }
          iVar9 = FUN_ram_000bce60(&stack0x00000080,in_stack_00000010,iVar9,in_stack_00000018);
        }
        goto LAB_ram_000bd46e;
      }
      goto LAB_ram_000bd436;
    }
LAB_ram_000bd166:
    if (bVar3) {
      uStack00000090 = 0;
    }
    if (cStack00000097 == '\0') {
      puVar7 = (uint *)((uint)((int)in_stack_000000c0 + 3) & 0xfffffffc);
      in_stack_000000c0 = puVar7 + 1;
      uVar5 = *puVar7;
LAB_ram_000bd1d8:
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
      goto LAB_ram_000bd2dc;
    }
    puVar7 = (uint *)((uint)((int)in_stack_000000c0 +
                            (uint)(in_stack_000000c4 == ((uint)((int)in_stack_000000c0 + -1) & 4)) *
                            4 + 3) & 0xfffffffc);
    in_stack_000000c0 = puVar7 + 2;
    uVar5 = *puVar7;
    if (unaff_r29 == FUN_ram_000bcee0) goto LAB_ram_000bd1d8;
    iVar9 = FUN_ram_000bd1c0(&stack0x00000080,0xfffffffc,uVar5,puVar7[1]);
  } while( true );
}


/* ---- disassembly ----
ram:000bd422  ld.w 0xc0[sp],r9
ram:000bd426  mov -0x4,r6
ram:000bd428  add 0x3,r9
ram:000bd42a  and r6,r9
ram:000bd42c  add 0x4,r9
ram:000bd42e  st.w r9,0xc0[sp]
ram:000bd432  ld.b -0x4[r9],r9
ram:000bd436  LAB_ram_000bd436: st.b r9,0x4[sp]
ram:000bd43a  st.b r0,0x5[sp]
ram:000bd43e  mov 0x1,r6
ram:000bd440  st.b r6,0x95[sp]
ram:000bd444  sxb r9
ram:000bd446  cmp r0,r9
ram:000bd448  bne 0x000bd462
ram:000bd44a  ld.w 0x14[sp],r7
ram:000bd44e  ld.w 0xc[sp],r12
ram:000bd452  mov 0x0,r6
ram:000bd454  movhi 0x0,r29,lp
ram:000bd458  movea 0x57e,lp,lp
ram:000bd45c  jmp [r12]
*/
