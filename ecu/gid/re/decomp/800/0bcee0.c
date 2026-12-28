// FUN_ram_000bcee0 @ ram:000bcee0  (730 bytes)

int FUN_ram_000bcee0(undefined4 param_1,code *param_2,char *param_3,undefined4 param_4,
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
    param_3 = (char *)(unaff_gp + -0x55da);
  }
  do {
    iVar8 = (int)*param_3;
    if (iVar8 == 0) {
      return iVar10;
    }
    if (iVar8 != 0x25) {
                    /* WARNING: Could not recover jumptable at 0x000bcf26. Too many branches */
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
          if (-1 < in_stack_00000084) goto LAB_ram_000bd06c;
          in_stack_00000084 = -1;
          goto LAB_ram_000bd06c;
        }
        in_stack_00000084 = 0;
      }
    }
    for (; cVar2 = *param_3, cVar2 == ' '; param_3 = param_3 + 1) {
LAB_ram_000bd06c:
    }
    if (cVar2 == 'l') {
      pcVar11 = param_3 + 1;
      param_3 = param_3 + 1;
      if (*pcVar11 == 'l') {
LAB_ram_000bd098:
        cStack00000097 = '\x01';
        param_3 = param_3 + 1;
      }
    }
    else {
      if ((cVar2 == 'L') || (cVar2 == 'j')) goto LAB_ram_000bd098;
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
      iVar10 = FUN_ram_000bd352();
      return iVar10;
    }
    uVar5 = iVar8 - 0x45;
    if (uVar5 < 3) {
      iVar10 = FUN_ram_000bd352();
      return iVar10;
    }
    if (uVar5 == 0xb) {
      iVar10 = FUN_ram_000bd20c();
      return iVar10;
    }
    if (iVar8 == 0x58) {
      iVar10 = FUN_ram_000bd230();
      return iVar10;
    }
    if (iVar8 == 0x61) {
      iVar10 = FUN_ram_000bd352();
      return iVar10;
    }
    if (uVar5 < 0x1e) goto LAB_ram_000bd436;
    if (iVar8 == 99) {
      iVar10 = FUN_ram_000bd422();
      return iVar10;
    }
    if (iVar8 == 100) {
LAB_ram_000bd166:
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
        if (unaff_r29 != FUN_ram_000bcee0) {
          iVar8 = FUN_ram_000bd1c0(&stack0x00000080,0xfffffffc,uVar5,puVar7[1]);
          goto LAB_ram_000bd46e;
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
LAB_ram_000bd2dc:
      iVar8 = FUN_ram_000bcdbe(&stack0x00000080,uVar5,iVar8);
    }
    else {
      if (uVar5 < 0x23) {
        iVar10 = FUN_ram_000bd352();
        return iVar10;
      }
      if (iVar8 == 0x69) goto LAB_ram_000bd166;
      if (0x28 < uVar5) {
        if (iVar8 == 0x6e) {
          iVar10 = FUN_ram_000bd37e();
          return iVar10;
        }
        if (0x2a < uVar5) {
          if (iVar8 == 0x70) {
            in_stack_00000098._3_1_ = in_stack_00000098._3_1_ + '\b';
            puVar6 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
            in_stack_000000c0 = puVar6 + 1;
            param_7 = *puVar6;
            iVar10 = FUN_ram_000bd2e4();
            return iVar10;
          }
          if (iVar8 == 0x73) {
            iVar10 = FUN_ram_000bd3fc();
            return iVar10;
          }
          if ((iVar8 != 0x75) && (iVar8 != 0x78)) goto LAB_ram_000bd436;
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
          if (unaff_r29 != FUN_ram_000bcee0) {
            iVar8 = FUN_ram_000bd28e(&stack0x00000080,puVar7,*puVar6,puVar6[1]);
            goto LAB_ram_000bd46e;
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
            iVar8 = FUN_ram_000bce20(&stack0x00000080,param_7,param_11);
          }
          iVar8 = FUN_ram_000bce60(&stack0x00000080,param_9,iVar8,param_11);
          goto LAB_ram_000bd46e;
        }
        iVar8 = 0;
        uVar5 = param_7;
        goto LAB_ram_000bd2dc;
      }
LAB_ram_000bd436:
      param_6._1_1_ = 0;
      uStack00000095 = 1;
      param_6._0_1_ = in_stack_00000098._3_1_;
      if (in_stack_00000098._3_1_ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000bd45c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar10 = (*UNRECOVERED_JUMPTABLE_00)(0,param_10);
        return iVar10;
      }
      iVar8 = FUN_ram_000bcc44(&stack0x00000080,&param_6);
    }
LAB_ram_000bd46e:
    iVar10 = iVar10 + iVar8;
  } while( true );
}


/* ---- disassembly ----
ram:000bcee0  st.w r6,0x14[sp]
ram:000bcee4  st.w r7,0xc[sp]
ram:000bcee8  mov r8,r27
ram:000bceea  mov 0x0,r26
ram:000bceec  cmp r0,r27
ram:000bceee  bne 0x000bcef8
ram:000bcef0  movhi 0x0,gp,r27
ram:000bcef4  movea -0x55da,r27,r27
ram:000bcef8  LAB_ram_000bcef8: ld.w 0x14[sp],r13
ram:000bcefc  st.w r13,0x88[sp]
ram:000bcf00  ld.w 0xc[sp],r13
ram:000bcf04  st.w r13,0x8c[sp]
ram:000bcf08  jr 0x000bd470
ram:000bcf0c  LAB_ram_000bcf0c: mov r8,r10
ram:000bcf0e  addi -0x25,r10,r0
ram:000bcf12  be 0x000bcf2e
ram:000bcf14  ld.w 0xc[sp],r12
ram:000bcf18  ld.w 0x14[sp],r7
ram:000bcf1c  mov r10,r6
ram:000bcf1e  movhi 0x0,r29,lp
ram:000bcf22  movea 0x48,lp,lp
ram:000bcf26  jmp [r12]
ram:000bcf2e  LAB_ram_000bcf2e: add 0x1,r27
ram:000bcf30  st.b r0,0x3[sp]
ram:000bcf34  mov -0x1,r6
ram:000bcf36  st.w r6,0x80[sp]
ram:000bcf3a  st.w r6,0x84[sp]
ram:000bcf3e  movea 0x90,sp,r6
ram:000bcf42  br 0x000bcf4a
ram:000bcf44  LAB_ram_000bcf44: st.b r0,0x0[r6]
ram:000bcf48  add 0x1,r6
ram:000bcf4a  LAB_ram_000bcf4a: movea 0x9b,sp,r9
ram:000bcf4e  cmp r9,r6
ram:000bcf50  bnh 0x000bcf44
ram:000bcf52  LAB_ram_000bcf52: ld.b 0x0[r27],lp
ram:000bcf56  addi -0x2d,lp,r0
ram:000bcf5a  bne 0x000bcf64
ram:000bcf5c  mov 0x1,r6
ram:000bcf5e  st.b r6,0x91[sp]
ram:000bcf62  br 0x000bcf9a
ram:000bcf64  LAB_ram_000bcf64: mov lp,r6
ram:000bcf66  addi -0x2b,lp,r0
ram:000bcf6a  bne 0x000bcf72
ram:000bcf6c  st.b r6,0x92[sp]
ram:000bcf70  br 0x000bcf9a
ram:000bcf72  LAB_ram_000bcf72: addi -0x30,r6,r0
ram:000bcf76  bne 0x000bcf80
ram:000bcf78  mov 0x1,r6
ram:000bcf7a  st.b r6,0x90[sp]
ram:000bcf7e  br 0x000bcf9a
ram:000bcf80  LAB_ram_000bcf80: mov lp,r10
ram:000bcf82  addi -0x20,lp,r0
ram:000bcf86  bne 0x000bcf8e
ram:000bcf88  st.b r10,0x93[sp]
ram:000bcf8c  br 0x000bcf9a
ram:000bcf8e  LAB_ram_000bcf8e: addi -0x23,r10,r0
ram:000bcf92  bne 0x000bcf9e
ram:000bcf94  mov 0x1,r6
ram:000bcf96  st.b r6,0x94[sp]
ram:000bcf9a  LAB_ram_000bcf9a: add 0x1,r27
ram:000bcf9c  br 0x000bcf52
ram:000bcf9e  LAB_ram_000bcf9e: addi -0x30,lp,r9
ram:000bcfa2  cmp 0xa,r9
ram:000bcfa4  bnc 0x000bcfc8
ram:000bcfa6  mov 0x0,r6
ram:000bcfa8  br 0x000bcfb6
ram:000bcfaa  LAB_ram_000bcfaa: mul 0xa,r6,r0
ram:000bcfae  add 0x1,r27
ram:000bcfb0  add r6,r11
ram:000bcfb2  addi -0x30,r11,r6
ram:000bcfb6  LAB_ram_000bcfb6: st.w r6,0x80[sp]
ram:000bcfba  ld.b 0x0[r27],r11
ram:000bcfbe  addi -0x30,r11,r9
ram:000bcfc2  cmp 0xa,r9
ram:000bcfc4  bc 0x000bcfaa
ram:000bcfc6  br 0x000bcff8
ram:000bcfc8  LAB_ram_000bcfc8: addi -0x2a,lp,r0
ram:000bcfcc  bne 0x000bcff8
ram:000bcfce  ld.w 0xc0[sp],r6
ram:000bcfd2  mov -0x4,r9
ram:000bcfd4  add 0x3,r6
ram:000bcfd6  and r9,r6
ram:000bcfd8  add 0x4,r6
ram:000bcfda  st.w r6,0xc0[sp]
ram:000bcfde  ld.w -0x4[r6],r6
ram:000bcfe2  st.w r6,0x80[sp]
ram:000bcfe6  cmp r0,r6
ram:000bcfe8  bge 0x000bcff6
ram:000bcfea  subr r0,r6
ram:000bcfec  st.w r6,0x80[sp]
ram:000bcff0  mov 0x1,r6
ram:000bcff2  st.b r6,0x91[sp]
ram:000bcff6  LAB_ram_000bcff6: add 0x1,r27
ram:000bcff8  LAB_ram_000bcff8: ld.b 0x0[r27],r10
ram:000bcffc  addi -0x2e,r10,r0
ram:000bd000  bne 0x000bd06e
ram:000bd002  mov 0x1,r13
ram:000bd004  ld.b 0x1[r27],r8
ram:000bd008  st.b r13,0x3[sp]
ram:000bd00c  add 0x1,r27
ram:000bd00e  addi -0x30,r8,r8
ram:000bd012  cmp 0xa,r8
ram:000bd014  bnc 0x000bd038
ram:000bd016  mov 0x0,r6
ram:000bd018  br 0x000bd026
ram:000bd01a  LAB_ram_000bd01a: mul 0xa,r6,r0
ram:000bd01e  add 0x1,r27
ram:000bd020  add r6,r10
ram:000bd022  addi -0x30,r10,r6
ram:000bd026  LAB_ram_000bd026: st.w r6,0x84[sp]
ram:000bd02a  ld.b 0x0[r27],r10
ram:000bd02e  addi -0x30,r10,r8
ram:000bd032  cmp 0xa,r8
ram:000bd034  bc 0x000bd01a
ram:000bd036  br 0x000bd06e
ram:000bd038  LAB_ram_000bd038: ld.b 0x0[r27],r6
ram:000bd03c  addi -0x2a,r6,r0
ram:000bd040  bne 0x000bd066
ram:000bd042  ld.w 0xc0[sp],r11
ram:000bd046  mov -0x4,r8
ram:000bd048  add 0x3,r11
ram:000bd04a  and r8,r11
ram:000bd04c  add 0x4,r11
ram:000bd04e  st.w r11,0xc0[sp]
ram:000bd052  ld.w -0x4[r11],r11
ram:000bd056  st.w r11,0x84[sp]
ram:000bd05a  cmp r0,r11
ram:000bd05c  bge 0x000bd06c
ram:000bd05e  mov -0x1,r6
ram:000bd060  st.w r6,0x84[sp]
ram:000bd064  br 0x000bd06c
ram:000bd066  LAB_ram_000bd066: st.w r0,0x84[sp]
ram:000bd06a  br 0x000bd06e
ram:000bd06c  LAB_ram_000bd06c: add 0x1,r27
ram:000bd06e  LAB_ram_000bd06e: ld.b 0x0[r27],r7
ram:000bd072  addi -0x20,r7,r0
ram:000bd076  be 0x000bd06c
ram:000bd078  addi -0x6c,r7,r0
ram:000bd07c  bne 0x000bd08c
ram:000bd07e  ld.b 0x1[r27],r7
ram:000bd082  add 0x1,r27
ram:000bd084  addi -0x6c,r7,r0
ram:000bd088  bne 0x000bd0d2
ram:000bd08a  br 0x000bd098
ram:000bd08c  LAB_ram_000bd08c: addi -0x4c,r7,r0
ram:000bd090  be 0x000bd098
ram:000bd092  addi -0x6a,r7,r0
ram:000bd096  bne 0x000bd0a2
ram:000bd098  LAB_ram_000bd098: add 0x1,r27
ram:000bd09a  mov 0x1,r6
ram:000bd09c  st.b r6,0x97[sp]
ram:000bd0a0  br 0x000bd0d2
ram:000bd0a2  LAB_ram_000bd0a2: addi -0x68,r7,r0
ram:000bd0a6  bne 0x000bd0c4
ram:000bd0a8  ld.b 0x1[r27],r9
ram:000bd0ac  mov 0x1,r6
ram:000bd0ae  add 0x1,r27
ram:000bd0b0  addi -0x68,r9,r0
ram:000bd0b4  bne 0x000bd0be
ram:000bd0b6  add 0x1,r27
ram:000bd0b8  st.b r6,0x9a[sp]
ram:000bd0bc  br 0x000bd0d2
ram:000bd0be  LAB_ram_000bd0be: st.b r6,0x99[sp]
ram:000bd0c2  br 0x000bd0d2
ram:000bd0c4  LAB_ram_000bd0c4: addi -0x7a,r7,r0
ram:000bd0c8  be 0x000bd0d0
ram:000bd0ca  addi -0x74,r7,r0
ram:000bd0ce  bne 0x000bd0d2
ram:000bd0d0  LAB_ram_000bd0d0: add 0x1,r27
ram:000bd0d2  LAB_ram_000bd0d2: ld.b 0x0[r27],r9
ram:000bd0d6  add 0x1,r27
ram:000bd0d8  st.b r9,0x9b[sp]
ram:000bd0dc  addi -0x41,r9,r0
ram:000bd0e0  bne 0x000bd0e6
ram:000bd0e2  jr 0x000bd352
ram:000bd0e6  LAB_ram_000bd0e6: addi -0x45,r9,r6
ram:000bd0ea  cmp 0x2,r6
ram:000bd0ec  bh 0x000bd0f2
ram:000bd0ee  jr 0x000bd352
ram:000bd0f2  LAB_ram_000bd0f2: cmp 0xb,r6
ram:000bd0f4  bne 0x000bd0fa
ram:000bd0f6  jr 0x000bd20c
ram:000bd0fa  LAB_ram_000bd0fa: addi -0x13,r6,r0
ram:000bd0fe  bne 0x000bd104
ram:000bd100  jr 0x000bd230
ram:000bd104  LAB_ram_000bd104: addi -0x1c,r6,r0
ram:000bd108  bne 0x000bd10e
ram:000bd10a  jr 0x000bd352
ram:000bd10e  LAB_ram_000bd10e: addi -0x1e,r6,r0
ram:000bd112  bc 0x000bd118
ram:000bd114  jr 0x000bd436
ram:000bd118  LAB_ram_000bd118: bne 0x000bd11e
ram:000bd11a  jr 0x000bd422
ram:000bd11e  LAB_ram_000bd11e: addi -0x1f,r6,r0
ram:000bd122  be 0x000bd166
ram:000bd124  addi -0x23,r6,r0
ram:000bd128  bc 0x000bd12e
ram:000bd12a  jr 0x000bd352
ram:000bd12e  LAB_ram_000bd12e: addi -0x24,r6,r0
ram:000bd132  be 0x000bd166
ram:000bd134  addi -0x29,r6,r0
ram:000bd138  bc 0x000bd13e
ram:000bd13a  jr 0x000bd436
ram:000bd13e  LAB_ram_000bd13e: bne 0x000bd144
ram:000bd140  jr 0x000bd37e
ram:000bd144  LAB_ram_000bd144: addi -0x2b,r6,r0
ram:000bd148  bnc 0x000bd230
ram:000bd14a  be 0x000bd20c
ram:000bd14c  addi -0x2e,r6,r0
ram:000bd150  bne 0x000bd156
ram:000bd152  jr 0x000bd3fc
ram:000bd156  LAB_ram_000bd156: addi -0x30,r6,r0
ram:000bd15a  be 0x000bd230
ram:000bd15c  addi -0x33,r6,r0
ram:000bd160  be 0x000bd230
ram:000bd162  jr 0x000bd436
ram:000bd166  LAB_ram_000bd166: ld.b 0x3[sp],r11
ram:000bd16a  cmp r0,r11
ram:000bd16c  be 0x000bd172
ram:000bd16e  st.b r0,0x90[sp]
ram:000bd172  LAB_ram_000bd172: ld.b 0x97[sp],r10
ram:000bd176  ld.w 0xc0[sp],r9
ram:000bd17a  cmp r0,r10
ram:000bd17c  be 0x000bd1c8
ram:000bd17e  ld.w 0xc4[sp],r6
ram:000bd182  mov r9,r10
ram:000bd184  addi -0x1,r10,r8
ram:000bd188  andi 0x4,r8,r7
ram:000bd18c  cmp r7,r6
ram:000bd18e  setfe r9
ram:000bd192  shl 0x2,r9
ram:000bd194  add r10,r9
ram:000bd196  addi 0x3,r9,r6
ram:000bd19a  mov -0x4,r7
ram:000bd19c  and r7,r6
ram:000bd19e  add 0x8,r6
ram:000bd1a0  st.w r6,0xc0[sp]
ram:000bd1a4  ld.w -0x4[r6],r9
ram:000bd1a8  ld.w -0x8[r6],r8
ram:000bd1ac  movhi -0xc,r29,r10
ram:000bd1b0  movea 0x3120,r10,r10
ram:000bd1b4  cmp r0,r10
ram:000bd1b6  be 0x000bd1c4
ram:000bd1b8  movea 0x80,sp,r6
ram:000bd1bc  jarl 0x000bd1c0,lp
*/
