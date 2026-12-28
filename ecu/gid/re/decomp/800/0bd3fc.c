// FUN_ram_000bd3fc @ ram:000bd3fc  (38 bytes)

int FUN_ram_000bd3fc(void)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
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
  
  uStack00000090 = 0;
  puVar7 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
  in_stack_000000c0 = puVar7 + 1;
  puVar7 = (undefined4 *)*puVar7;
  do {
    uStack00000095 = 1;
    iVar8 = FUN_ram_000bcc44(&stack0x00000080,puVar7);
LAB_ram_000bd46e:
    unaff_r26 = unaff_r26 + iVar8;
    iVar8 = (int)*unaff_r27;
    if (iVar8 == 0) {
      return unaff_r26;
    }
    if (iVar8 != 0x25) {
                    /* WARNING: Could not recover jumptable at 0x000bcf26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar8 = (*UNRECOVERED_JUMPTABLE_00)(iVar8,in_stack_00000014);
      return iVar8;
    }
    bVar3 = false;
    in_stack_00000080 = -1;
    in_stack_00000084 = -1;
    for (puVar7 = (undefined4 *)&stack0x00000090; cVar2 = cStack00000092, cVar4 = cStack00000093,
        puVar7 <= (undefined4 *)((int)&stack0x00000098 + 3);
        puVar7 = (undefined4 *)((int)puVar7 + 1)) {
      *(undefined1 *)puVar7 = 0;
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
      pcVar10 = unaff_r27 + 1;
      unaff_r27 = unaff_r27 + 1;
      if (*pcVar10 == 'l') {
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
    iVar8 = (int)in_stack_00000098._3_1_;
    unaff_r27 = unaff_r27 + 1;
    if (iVar8 == 0x41) {
      iVar8 = FUN_ram_000bd352();
      return iVar8;
    }
    uVar5 = iVar8 - 0x45;
    if (uVar5 < 3) {
      iVar8 = FUN_ram_000bd352();
      return iVar8;
    }
    if (uVar5 == 0xb) {
      iVar8 = FUN_ram_000bd20c();
      return iVar8;
    }
    if (iVar8 == 0x58) {
      iVar8 = FUN_ram_000bd230();
      return iVar8;
    }
    if (iVar8 == 0x61) {
      iVar8 = FUN_ram_000bd352();
      return iVar8;
    }
    if (uVar5 < 0x1e) goto LAB_ram_000bd436;
    if (iVar8 == 99) {
      iVar8 = FUN_ram_000bd422();
      return iVar8;
    }
    if (iVar8 == 100) {
LAB_ram_000bd166:
      if (bVar3) {
        uStack00000090 = 0;
      }
      if (cStack00000097 == '\0') {
        puVar6 = (uint *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
        in_stack_000000c0 = puVar6 + 1;
        uVar5 = *puVar6;
LAB_ram_000bd1d8:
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
        goto LAB_ram_000bd2dc;
      }
      puVar6 = (uint *)((int)in_stack_000000c0 +
                        (uint)(in_stack_000000c4 == ((int)in_stack_000000c0 - 1U & 4)) * 4 + 3 &
                       0xfffffffc);
      in_stack_000000c0 = puVar6 + 2;
      uVar5 = *puVar6;
      if (unaff_r29 == FUN_ram_000bcee0) goto LAB_ram_000bd1d8;
      iVar8 = FUN_ram_000bd1c0(&stack0x00000080,0xfffffffc,uVar5,puVar6[1]);
      goto LAB_ram_000bd46e;
    }
    if (uVar5 < 0x23) {
      iVar8 = FUN_ram_000bd352();
      return iVar8;
    }
    if (iVar8 == 0x69) goto LAB_ram_000bd166;
    if (0x28 < uVar5) {
      if (iVar8 == 0x6e) {
        iVar8 = FUN_ram_000bd37e();
        return iVar8;
      }
      if (0x2a < uVar5) {
        if (iVar8 == 0x70) {
          in_stack_00000098._3_1_ = in_stack_00000098._3_1_ + '\b';
          puVar7 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
          in_stack_000000c0 = puVar7 + 1;
          in_stack_00000008 = *puVar7;
          iVar8 = FUN_ram_000bd2e4();
          return iVar8;
        }
        if (iVar8 == 0x73) {
          iVar8 = FUN_ram_000bd3fc();
          return iVar8;
        }
        if ((iVar8 != 0x75) && (iVar8 != 0x78)) goto LAB_ram_000bd436;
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
        puVar7 = (undefined4 *)((int)puVar6 + 3U & 0xfffffffc);
        in_stack_000000c0 = puVar7 + 2;
        if (unaff_r29 != FUN_ram_000bcee0) {
          iVar8 = FUN_ram_000bd28e(&stack0x00000080,puVar6,*puVar7,puVar7[1]);
          goto LAB_ram_000bd46e;
        }
      }
      if (in_stack_00000098._1_1_ != '\0') {
        in_stack_00000008 = in_stack_00000008 & 0xffff;
      }
      if (in_stack_00000098._3_1_ == 'u') {
        iVar8 = 0;
        uVar5 = in_stack_00000008;
LAB_ram_000bd2dc:
        iVar8 = FUN_ram_000bcdbe(&stack0x00000080,uVar5,iVar8);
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
          iVar8 = in_stack_00000018;
          for (uVar5 = in_stack_00000008; uVar5 != 0; uVar5 = uVar5 >> 3) {
            *(byte *)(iVar8 + -1) = ((byte)uVar5 & 7) + 0x30;
            iVar8 = iVar8 + -1;
          }
        }
        else {
          iVar8 = FUN_ram_000bce20(&stack0x00000080,in_stack_00000008,in_stack_00000018);
        }
        iVar8 = FUN_ram_000bce60(&stack0x00000080,in_stack_00000010,iVar8,in_stack_00000018);
      }
      goto LAB_ram_000bd46e;
    }
LAB_ram_000bd436:
    uStack00000005 = 0;
    uStack00000095 = 1;
    cStack00000004 = in_stack_00000098._3_1_;
    if (in_stack_00000098._3_1_ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000bd45c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar8 = (*UNRECOVERED_JUMPTABLE_00)(0,in_stack_00000014);
      return iVar8;
    }
    puVar7 = (undefined4 *)&stack0x00000004;
  } while( true );
}


/* ---- disassembly ----
ram:000bd3fc  ld.w 0xc0[sp],r9
ram:000bd400  st.b r0,0x90[sp]
ram:000bd404  mov -0x4,r8
ram:000bd406  mov 0x1,r6
ram:000bd408  add 0x3,r9
ram:000bd40a  and r8,r9
ram:000bd40c  addi 0x4,r9,r11
ram:000bd410  st.w r11,0xc0[sp]
ram:000bd414  ld.w 0x0[r9],r7
ram:000bd418  st.b r6,0x95[sp]
ram:000bd41c  movea 0x80,sp,r6
ram:000bd420  br 0x000bd46a
*/
