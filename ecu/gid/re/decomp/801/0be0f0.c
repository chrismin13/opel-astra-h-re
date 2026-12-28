// FUN_ram_000be0f0 @ ram:000be0f0  (94 bytes)

int FUN_ram_000be0f0(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int unaff_r26;
  char *pcVar9;
  char *unaff_r27;
  code *unaff_r29;
  undefined4 in_stack_00000000;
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
  
code_r0x000be0f0:
  if (in_stack_00000000._3_1_ != '\0') {
    uStack00000090 = 0;
  }
  if (cStack00000097 == '\0') {
    puVar5 = (uint *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
    in_stack_000000c0 = puVar5 + 1;
    in_stack_00000008 = *puVar5;
LAB_ram_000be16a:
    if (in_stack_00000098._1_1_ != '\0') {
      in_stack_00000008 = in_stack_00000008 & 0xffff;
    }
    if (in_stack_00000098._3_1_ == 'u') {
      iVar7 = 0;
      uVar4 = in_stack_00000008;
      goto LAB_ram_000be19c;
    }
    in_stack_00000010 = (uint)cStack00000094;
    in_stack_0000007c._3_1_ = 0;
    in_stack_00000018 = (int)&stack0x0000007c + 3;
    if (in_stack_00000008 == 0) {
      in_stack_00000010 = in_stack_00000008;
    }
    if (in_stack_00000098._3_1_ == 'o') {
      in_stack_00000010 = -in_stack_00000010;
      iVar7 = in_stack_00000018;
      for (uVar4 = in_stack_00000008; uVar4 != 0; uVar4 = uVar4 >> 3) {
        *(byte *)(iVar7 + -1) = ((byte)uVar4 & 7) + 0x30;
        iVar7 = iVar7 + -1;
      }
    }
    else {
      iVar7 = FUN_ram_000bdce0(&stack0x00000080,in_stack_00000008,in_stack_00000018);
    }
    iVar7 = FUN_ram_000bdd20(&stack0x00000080,in_stack_00000010,iVar7,in_stack_00000018);
  }
  else {
    puVar5 = in_stack_000000c0 + (in_stack_000000c4 == ((int)in_stack_000000c0 - 1U & 4));
    puVar6 = (undefined4 *)((int)puVar5 + 3U & 0xfffffffc);
    in_stack_000000c0 = puVar6 + 2;
    if (unaff_r29 == FUN_ram_000bdda0) goto LAB_ram_000be16a;
    iVar7 = FUN_ram_000be14e(&stack0x00000080,puVar5,*puVar6,puVar6[1]);
  }
LAB_ram_000be32e:
  unaff_r26 = unaff_r26 + iVar7;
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
  in_stack_00000000._3_1_ = '\0';
  in_stack_00000080 = -1;
  in_stack_00000084 = -1;
  for (puVar6 = (undefined4 *)&stack0x00000090; cVar2 = cStack00000092, cVar3 = cStack00000093,
      puVar6 <= (undefined4 *)((int)&stack0x00000098 + 3); puVar6 = (undefined4 *)((int)puVar6 + 1))
  {
    *(undefined1 *)puVar6 = 0;
  }
  while( true ) {
    do {
      while( true ) {
        do {
          while( true ) {
            cStack00000093 = cVar3;
            cStack00000092 = cVar2;
            pcVar9 = unaff_r27;
            unaff_r27 = pcVar9 + 1;
            cVar1 = *unaff_r27;
            iVar7 = (int)cVar1;
            cVar3 = cStack00000093;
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
      cVar3 = cVar1;
    } while (iVar7 == 0x20);
    if (iVar7 != 0x23) break;
    cStack00000094 = '\x01';
    cVar3 = cStack00000093;
  }
  if (iVar7 - 0x30U < 10) {
    in_stack_00000080 = 0;
    for (; (int)*unaff_r27 - 0x30U < 10; unaff_r27 = unaff_r27 + 1) {
      in_stack_00000080 = (int)*unaff_r27 + in_stack_00000080 * 10 + -0x30;
    }
  }
  else if (iVar7 == 0x2a) {
    piVar8 = (int *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
    in_stack_000000c0 = (uint *)(piVar8 + 1);
    in_stack_00000080 = *piVar8;
    if (in_stack_00000080 < 0) {
      in_stack_00000080 = -in_stack_00000080;
      uStack00000091 = 1;
    }
    unaff_r27 = pcVar9 + 2;
  }
  if (*unaff_r27 == '.') {
    pcVar9 = unaff_r27 + 1;
    in_stack_00000000._3_1_ = '\x01';
    unaff_r27 = unaff_r27 + 1;
    if ((int)*pcVar9 - 0x30U < 10) {
      in_stack_00000084 = 0;
      for (; (int)*unaff_r27 - 0x30U < 10; unaff_r27 = unaff_r27 + 1) {
        in_stack_00000084 = (int)*unaff_r27 + in_stack_00000084 * 10 + -0x30;
      }
    }
    else {
      if (*unaff_r27 == '*') {
        piVar8 = (int *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
        in_stack_000000c0 = (uint *)(piVar8 + 1);
        in_stack_00000084 = *piVar8;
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
    pcVar9 = unaff_r27 + 1;
    unaff_r27 = unaff_r27 + 1;
    if (*pcVar9 == 'l') {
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
  uVar4 = iVar7 - 0x45;
  if (uVar4 < 3) {
    iVar7 = FUN_ram_000be212();
    return iVar7;
  }
  if (uVar4 == 0xb) {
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
  if (0x1d < uVar4) {
    if (iVar7 == 99) {
      iVar7 = FUN_ram_000be2e2();
      return iVar7;
    }
    if (iVar7 == 100) {
LAB_ram_000be026:
      if (in_stack_00000000._3_1_ != '\0') {
        uStack00000090 = 0;
      }
      if (cStack00000097 == '\0') {
        puVar5 = (uint *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
        in_stack_000000c0 = puVar5 + 1;
        uVar4 = *puVar5;
LAB_ram_000be098:
        if (in_stack_00000098._1_1_ == '\0') {
          if (in_stack_00000098._2_1_ != '\0') {
            uVar4 = (uint)(char)uVar4;
          }
        }
        else {
          uVar4 = (uint)(short)uVar4;
        }
        iVar7 = (int)cStack00000092;
        if (iVar7 == 0) {
          iVar7 = (int)cStack00000093;
        }
        if ((int)uVar4 < 0) {
          iVar7 = 0x2d;
          uVar4 = -uVar4;
        }
LAB_ram_000be19c:
        iVar7 = FUN_ram_000bdc7e(&stack0x00000080,uVar4,iVar7);
      }
      else {
        puVar5 = (uint *)((int)in_stack_000000c0 +
                          (uint)(in_stack_000000c4 == ((int)in_stack_000000c0 - 1U & 4)) * 4 + 3 &
                         0xfffffffc);
        in_stack_000000c0 = puVar5 + 2;
        uVar4 = *puVar5;
        if (unaff_r29 == FUN_ram_000bdda0) goto LAB_ram_000be098;
        iVar7 = FUN_ram_000be080(&stack0x00000080,0xfffffffc,uVar4,puVar5[1]);
      }
      goto LAB_ram_000be32e;
    }
    if (uVar4 < 0x23) {
      iVar7 = FUN_ram_000be212();
      return iVar7;
    }
    if (iVar7 == 0x69) goto LAB_ram_000be026;
    if (0x28 < uVar4) {
      if (iVar7 == 0x6e) {
        iVar7 = FUN_ram_000be23e();
        return iVar7;
      }
      if (0x2a < uVar4) {
        if (iVar7 == 0x70) {
          in_stack_00000098._3_1_ = in_stack_00000098._3_1_ + '\b';
          puVar6 = (undefined4 *)((int)in_stack_000000c0 + 3U & 0xfffffffc);
          in_stack_000000c0 = puVar6 + 1;
          in_stack_00000008 = *puVar6;
          iVar7 = FUN_ram_000be1a4();
          return iVar7;
        }
        if (iVar7 == 0x73) {
          iVar7 = FUN_ram_000be2bc();
          return iVar7;
        }
        if ((iVar7 != 0x75) && (iVar7 != 0x78)) goto LAB_ram_000be2f6;
      }
      goto code_r0x000be0f0;
    }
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
  goto LAB_ram_000be32e;
}


/* ---- disassembly ----
ram:000be0f0  ld.b 0x3[sp],r9
ram:000be0f4  cmp r0,r9
ram:000be0f6  be 0x000be0fc
ram:000be0f8  st.b r0,0x90[sp]
ram:000be0fc  LAB_ram_000be0fc: ld.b 0x97[sp],r8
ram:000be100  ld.w 0xc0[sp],r7
ram:000be104  cmp r0,r8
ram:000be106  be 0x000be156
ram:000be108  ld.w 0xc4[sp],r10
ram:000be10c  mov r7,r8
ram:000be10e  addi -0x1,r8,r6
ram:000be112  andi 0x4,r6,r11
ram:000be116  cmp r11,r10
ram:000be118  setfe r7
ram:000be11c  shl 0x2,r7
ram:000be11e  add r8,r7
ram:000be120  addi 0x3,r7,r6
ram:000be124  mov -0x4,r11
ram:000be126  and r11,r6
ram:000be128  add 0x8,r6
ram:000be12a  st.w r6,0xc0[sp]
ram:000be12e  ld.w -0x4[r6],r11
ram:000be132  ld.w -0x8[r6],r10
ram:000be136  movhi -0xc,r29,r8
ram:000be13a  movea 0x2260,r8,r8
ram:000be13e  cmp r0,r8
ram:000be140  be 0x000be152
ram:000be142  mov r10,r8
ram:000be144  mov r11,r9
ram:000be146  movea 0x80,sp,r6
ram:000be14a  jarl 0x000be14e,lp
*/
