// FUN_ram_0002232a @ ram:0002232a  (1366 bytes)

void FUN_ram_0002232a(int *param_1,uint param_2,uint param_3,char *param_4)

{
  undefined1 uVar1;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  undefined1 uVar2;
  
  param_3 = param_3 & 0xff;
  puVar11 = *(ushort **)*param_1;
  iVar10 = *param_1;
  iVar9 = *(int *)(iVar10 + 0x24);
  if ((*(char *)(iVar10 + 0x20) != '\0') && (param_3 != 8)) {
    return;
  }
  if (((iVar9 == 2) || (iVar9 == 3)) && (*param_4 != *(char *)(iVar10 + 0x28))) {
    return;
  }
  uVar7 = (uint)*(byte *)((int)&PTR_DAT_ram_01010000_ram_000c2148 + iVar9);
  if (param_3 <= uVar7) {
    return;
  }
  bVar4 = param_4[uVar7];
  uVar8 = (uint)bVar4;
  uVar3 = param_1[4];
  iVar5 = (int)uVar8 >> 4;
  if (uVar3 != 0) {
    if (uVar3 != 1) {
      if (uVar3 < 3) goto LAB_ram_00022562;
      if (uVar3 != 3) goto LAB_ram_00022776;
    }
    if (iVar5 == 2) {
      if ((uVar8 & 0xf) == (uint)*(byte *)(param_1 + 0xc)) {
        iVar6 = (uint)puVar11[4] - (uint)*(ushort *)(param_1 + 0xb);
        uVar3 = (uint)(byte)(&DAT_ram_000c2158)[iVar9];
        uVar3 = iVar6 * (uint)(iVar6 <= (int)uVar3) + uVar3 * (iVar6 > (int)uVar3);
        if ((uVar3 & 0xffff) < param_3) {
          FUN_ram_000abd0e((uint)*(ushort *)(param_1 + 0xb) + *(int *)(puVar11 + 2),
                           param_4 + (byte)(&DAT_ram_000c2154)[iVar9],uVar3 & 0xff);
          *(short *)(param_1 + 0xb) = (short)param_1[0xb] + (short)uVar3;
          *(byte *)(param_1 + 0xc) = (char)param_1[0xc] + 1U & 0xf;
          if (puVar11[4] == *(ushort *)(param_1 + 0xb)) {
            *(undefined1 *)((int)puVar11 + 0xf) = 1;
            (**(code **)(iVar10 + 0x10))(puVar11,0);
            if (*(char *)(iVar10 + 0x22) != '\0') {
              puVar11[1] = 200;
            }
            param_1[4] = 0;
          }
          else if ((*(byte *)((int)param_1 + 0x32) < *(byte *)(iVar10 + 4)) ||
                  (*(char *)(iVar10 + 4) == '\0')) {
            *(char *)((int)param_1 + 0x32) = *(char *)((int)param_1 + 0x32) + '\x01';
            *(ushort *)((int)param_1 + 0x26) = *(ushort *)(iVar10 + 0xe) / 10;
          }
          else if (*(char *)((int)param_1 + 0x32) == *(char *)(iVar10 + 4)) {
            *(undefined1 *)((int)param_1 + 0x32) = 1;
            *(ushort *)((int)param_1 + 0x26) = *(ushort *)(iVar10 + 0xc) / 10;
            param_1[4] = 3;
            if (param_1[3] == 2) {
              param_1[3] = 3;
            }
          }
        }
      }
      else {
        param_1[4] = 0;
        (**(code **)(iVar10 + 0x10))(puVar11,4);
      }
    }
    else if ((iVar5 == 0) || (iVar5 == 1)) {
      (**(code **)(iVar10 + 0x10))(puVar11,6);
      param_1[4] = 0;
    }
  }
LAB_ram_00022562:
  if (*(char *)((int)puVar11 + 0xf) == '\0') {
    uVar1 = (undefined1)(param_2 & 0xffff);
    uVar2 = (undefined1)((param_2 & 0xffff) >> 8);
    if (iVar5 == 0) {
      uVar3 = uVar8 & 0xf;
      if ((((bVar4 & 0xf) != 0) && (uVar3 <= (byte)(&DAT_ram_000c2158)[iVar9])) &&
         ((int)uVar3 <= (int)(param_3 - (byte)(&DAT_ram_000c2154)[iVar9]))) {
        puVar11[4] = (ushort)uVar3;
        FUN_ram_000abd0e(*(undefined4 *)(puVar11 + 2),param_4 + (byte)(&DAT_ram_000c2154)[iVar9],
                         uVar3);
        *(undefined1 *)(puVar11 + 5) = uVar1;
        *(undefined1 *)((int)puVar11 + 0xb) = uVar2;
        if (iVar9 == 3) {
          *(undefined1 *)(puVar11 + 6) = *(undefined1 *)(iVar10 + 0x28);
        }
        *(undefined1 *)((int)puVar11 + 0xf) = 1;
        (**(code **)(iVar10 + 0x10))(puVar11,0);
        if (*(char *)(iVar10 + 0x22) != '\0') {
          puVar11[1] = 200;
        }
        param_1[4] = 0;
      }
    }
    else if ((iVar5 == 1) && (param_3 == 8)) {
      *(undefined1 *)(puVar11 + 5) = uVar1;
      *(undefined1 *)((int)puVar11 + 0xb) = uVar2;
      if (iVar9 == 3) {
        *(undefined1 *)(puVar11 + 6) = *(undefined1 *)(iVar10 + 0x28);
      }
      uVar3 = (uint)(byte)param_4[uVar7 + 1] + (uVar8 & 0xf) * 0x100;
      if (*puVar11 < uVar3) {
        *(ushort *)((int)param_1 + 0x26) = *(ushort *)(iVar10 + 0xc) / 10;
        param_1[4] = 2;
        if (param_1[3] == 2) {
          param_1[3] = 3;
        }
      }
      else if ((byte)(&DAT_ram_000c2158)[iVar9] < uVar3) {
        puVar11[4] = (ushort)uVar3;
        FUN_ram_000abd0e(*(undefined4 *)(puVar11 + 2),param_4 + (byte)(&DAT_ram_000c214c)[iVar9],
                         (&DAT_ram_000c2150)[iVar9]);
        *(ushort *)(param_1 + 0xb) = (ushort)(byte)(&DAT_ram_000c2150)[iVar9];
        *(undefined1 *)(param_1 + 0xc) = 1;
        *(undefined1 *)((int)param_1 + 0x32) = 1;
        (**(code **)(iVar10 + 0x14))(uVar3);
        param_1[4] = 3;
        *(ushort *)((int)param_1 + 0x26) = *(ushort *)(iVar10 + 0xc) / 10;
        if (param_1[3] == 2) {
          param_1[3] = 3;
        }
      }
    }
  }
LAB_ram_00022776:
  if (((iVar5 == 3) && ((param_1[2] == 2 || (param_1[2] == 4)))) && (2 < param_3)) {
    if ((bVar4 & 0xf) == 0) {
      if ((short)param_1[10] != 0) {
        *(char *)((int)param_1 + 0x35) = param_4[uVar7 + 1];
        bVar4 = param_4[uVar7 + 2];
        if ((uint)bVar4 % 10 != 0) {
          bVar4 = bVar4 + 10;
        }
        *(byte *)((int)param_1 + 0x36) = bVar4;
        *(byte *)((int)param_1 + 0x31) = *(char *)((int)param_1 + 0x31) + 1U & 0xf;
        *(undefined1 *)((int)param_1 + 0x33) = 1;
        *(undefined2 *)((int)param_1 + 0x2a) = 0;
        *(ushort *)(param_1 + 10) = *(ushort *)(iVar10 + 8) / 10;
        param_1[2] = 3;
      }
    }
    else if ((uVar8 & 0xf) == 1) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + '\x01';
    }
    else if ((uVar8 & 0xf) == 2) {
      param_1[2] = 0;
      (**(code **)(iVar10 + 0x18))(8);
    }
    else {
      param_1[2] = 0;
      (**(code **)(iVar10 + 0x18))(5);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002232a  addi -0x2c,sp,sp
ram:0002232e  st.w lp,0x28[sp]
ram:00022332  st.w r20,0x24[sp]
ram:00022336  st.w r21,0x20[sp]
ram:0002233a  st.w r22,0x1c[sp]
ram:0002233e  st.w r23,0x18[sp]
ram:00022342  st.w r24,0x14[sp]
ram:00022346  st.w r25,0x10[sp]
ram:0002234a  st.w r26,0xc[sp]
ram:0002234e  st.w r27,0x8[sp]
ram:00022352  st.w r28,0x4[sp]
ram:00022356  st.w r29,0x0[sp]
ram:0002235a  mov r6,r29
ram:0002235c  mov r7,r21
ram:0002235e  zxh r21
ram:00022360  mov r8,r23
ram:00022362  zxb r23
ram:00022364  mov r9,r22
ram:00022366  ld.w 0x0[r29],r17
ram:0002236a  ld.w 0x0[r17],r28
ram:0002236e  ld.w 0x0[r29],r27
ram:00022372  ld.w 0x24[r27],r26
ram:00022376  ld.bu 0x20[r27],r16
ram:0002237a  cmp r0,r16
ram:0002237c  be 0x00022388
ram:0002237e  mov r23,r15
ram:00022380  cmp 0x8,r15
ram:00022382  be 0x00022388
ram:00022384  jr 0x0002284e
ram:00022388  LAB_ram_00022388: cmp 0x2,r26
ram:0002238a  be 0x00022390
ram:0002238c  cmp 0x3,r26
ram:0002238e  bne 0x000223a0
ram:00022390  LAB_ram_00022390: ld.bu 0x0[r22],r14
ram:00022394  ld.bu 0x28[r27],r13
ram:00022398  cmp r13,r14
ram:0002239a  be 0x000223a0
ram:0002239c  jr 0x0002284e
ram:000223a0  LAB_ram_000223a0: mov 0xc2148,r11
ram:000223a6  mov r26,r12
ram:000223a8  add r11,r12
ram:000223aa  ld.bu 0x0[r12],r20
ram:000223ae  mov r23,r10
ram:000223b0  mov r20,r17
ram:000223b2  cmp r17,r10
ram:000223b4  bh 0x000223ba
ram:000223b6  jr 0x0002284e
ram:000223ba  LAB_ram_000223ba: mov r20,r16
ram:000223bc  add r22,r16
ram:000223be  ld.bu 0x0[r16],r24
ram:000223c2  ld.w 0x10[r29],r10
ram:000223c6  cmp 0x1,r10
ram:000223c8  bnc 0x000223ce
ram:000223ca  jr 0x00022562
ram:000223ce  LAB_ram_000223ce: be 0x000223de
ram:000223d0  cmp 0x3,r10
ram:000223d2  bnc 0x000223d8
ram:000223d4  jr 0x00022562
ram:000223d8  LAB_ram_000223d8: be 0x000223de
ram:000223da  jr 0x00022776
ram:000223de  LAB_ram_000223de: mov r24,r15
ram:000223e0  mov r15,r14
ram:000223e2  sar 0x4,r14
ram:000223e4  cmp 0x2,r14
ram:000223e6  be 0x000223ec
ram:000223e8  jr 0x0002253a
ram:000223ec  LAB_ram_000223ec: mov r24,r13
ram:000223ee  andi 0xf,r13,r12
ram:000223f2  ld.bu 0x30[r29],r11
ram:000223f6  cmp r11,r12
ram:000223f8  be 0x000223fe
ram:000223fa  jr 0x00022524
ram:000223fe  LAB_ram_000223fe: ld.hu 0x8[r28],r10
ram:00022402  ld.hu 0x2c[r29],r17
ram:00022406  mov r10,r16
ram:00022408  sub r17,r16
ram:0002240a  mov 0xc2158,r14
ram:00022410  mov r26,r15
ram:00022412  add r14,r15
ram:00022414  ld.bu 0x0[r15],r13
ram:00022418  cmp r16,r13
ram:0002241a  cmovge r16,r13,r12
ram:0002241e  mov r12,r11
ram:00022420  zxh r11
ram:00022422  mov r11,r25
ram:00022424  mov r23,r10
ram:00022426  mov r25,r17
ram:00022428  cmp r17,r10
ram:0002242a  bh 0x00022430
ram:0002242c  jr 0x00022562
ram:00022430  LAB_ram_00022430: ld.hu 0x2c[r29],r15
ram:00022434  ld.w 0x4[r28],r14
ram:00022438  mov r15,r16
ram:0002243a  add r14,r16
ram:0002243c  mov r16,r6
ram:0002243e  mov 0xc2154,r12
ram:00022444  mov r26,r13
ram:00022446  add r12,r13
ram:00022448  ld.bu 0x0[r13],r10
ram:0002244c  mov r10,r11
ram:0002244e  add r22,r11
ram:00022450  mov r11,r7
ram:00022452  mov r25,r17
ram:00022454  zxb r17
ram:00022456  mov r17,r16
ram:00022458  mov r16,r8
ram:0002245a  jarl 0x000abd0e,lp
ram:0002245e  mov r25,r15
ram:00022460  mov r15,r14
ram:00022462  ld.hu 0x2c[r29],r13
ram:00022466  add r14,r13
ram:00022468  st.h r13,0x2c[r29]
ram:0002246c  ld.bu 0x30[r29],r12
ram:00022470  addi 0x1,r12,r11
ram:00022474  andi 0xf,r11,r10
ram:00022478  mov r10,r17
ram:0002247a  zxb r17
ram:0002247c  st.b r17,0x30[r29]
ram:00022480  ld.hu 0x8[r28],r16
ram:00022484  ld.hu 0x2c[r29],r15
ram:00022488  cmp r15,r16
ram:0002248a  bne 0x000224b8
ram:0002248c  mov 0x1,r14
ram:0002248e  st.b r14,0xf[r28]
ram:00022492  mov r28,r6
ram:00022494  mov 0x0,r7
ram:00022496  ld.w 0x10[r27],r13
ram:0002249a  mov 0x224a2,lp
ram:000224a0  jmp [r13]
ram:000224a2  ld.bu 0x22[r27],r12
ram:000224a6  cmp r0,r12
ram:000224a8  be 0x000224b2
ram:000224aa  movea 0xc8,r0,r11
ram:000224ae  st.h r11,0x2[r28]
ram:000224b2  LAB_ram_000224b2: st.w r0,0x10[r29]
ram:000224b6  br 0x00022562
ram:000224b8  LAB_ram_000224b8: ld.bu 0x32[r29],r10
ram:000224bc  ld.bu 0x4[r27],r17
ram:000224c0  cmp r17,r10
ram:000224c2  bc 0x000224cc
ram:000224c4  ld.bu 0x4[r27],r16
ram:000224c8  cmp r0,r16
ram:000224ca  bne 0x000224ea
ram:000224cc  LAB_ram_000224cc: ld.bu 0x32[r29],r15
ram:000224d0  add 0x1,r15
ram:000224d2  st.b r15,0x32[r29]
ram:000224d6  mov 0xa,r13
ram:000224d8  ld.hu 0xe[r27],r12
ram:000224dc  mov r12,r14
ram:000224de  divh r13,r14
ram:000224e0  mov r14,r11
ram:000224e2  zxh r11
ram:000224e4  st.h r11,0x26[r29]
ram:000224e8  br 0x00022562
ram:000224ea  LAB_ram_000224ea: ld.bu 0x32[r29],r10
ram:000224ee  ld.bu 0x4[r27],r17
ram:000224f2  cmp r17,r10
ram:000224f4  bne 0x00022562
ram:000224f6  mov 0x1,r16
ram:000224f8  st.b r16,0x32[r29]
ram:000224fc  mov 0xa,r14
ram:000224fe  ld.hu 0xc[r27],r13
ram:00022502  mov r13,r15
ram:00022504  divh r14,r15
ram:00022506  mov r15,r12
ram:00022508  zxh r12
ram:0002250a  st.h r12,0x26[r29]
ram:0002250e  mov 0x3,r11
ram:00022510  st.w r11,0x10[r29]
ram:00022514  ld.w 0xc[r29],r10
ram:00022518  cmp 0x2,r10
ram:0002251a  bne 0x00022562
ram:0002251c  mov 0x3,r17
ram:0002251e  st.w r17,0xc[r29]
ram:00022522  br 0x00022562
ram:00022524  LAB_ram_00022524: st.w r0,0x10[r29]
ram:00022528  mov r28,r6
ram:0002252a  mov 0x4,r7
ram:0002252c  ld.w 0x10[r27],r16
ram:00022530  mov 0x22538,lp
ram:00022536  jmp [r16]
ram:00022538  br 0x00022562
ram:0002253a  LAB_ram_0002253a: mov r24,r15
ram:0002253c  mov r15,r14
ram:0002253e  sar 0x4,r14
ram:00022540  cmp r0,r14
ram:00022542  be 0x0002254e
ram:00022544  mov r24,r13
ram:00022546  mov r13,r12
ram:00022548  sar 0x4,r12
ram:0002254a  cmp 0x1,r12
ram:0002254c  bne 0x00022562
ram:0002254e  LAB_ram_0002254e: mov r28,r6
ram:00022550  mov 0x6,r7
ram:00022552  ld.w 0x10[r27],r11
ram:00022556  mov 0x2255e,lp
ram:0002255c  jmp [r11]
ram:0002255e  st.w r0,0x10[r29]
ram:00022562  LAB_ram_00022562: ld.bu 0xf[r28],r10
ram:00022566  cmp r0,r10
ram:00022568  be 0x0002256e
ram:0002256a  jr 0x00022776
ram:0002256e  LAB_ram_0002256e: mov r24,r17
ram:00022570  mov r17,r16
ram:00022572  sar 0x4,r16
ram:00022574  cmp r0,r16
ram:00022576  bne 0x00022646
ram:00022578  mov r24,r15
ram:0002257a  andi 0xf,r15,r14
ram:0002257e  mov r14,r13
ram:00022580  zxh r13
ram:00022582  mov r13,r25
ram:00022584  mov r25,r12
ram:00022586  cmp r0,r12
ram:00022588  bne 0x0002258e
ram:0002258a  jr 0x00022776
ram:0002258e  LAB_ram_0002258e: mov r25,r11
ram:00022590  mov 0xc2158,r17
ram:00022596  mov r26,r10
ram:00022598  add r17,r10
ram:0002259a  ld.bu 0x0[r10],r16
ram:0002259e  cmp r16,r11
ram:000225a0  bnh 0x000225a6
ram:000225a2  jr 0x00022776
ram:000225a6  LAB_ram_000225a6: mov r25,r15
ram:000225a8  mov r23,r14
ram:000225aa  mov 0xc2154,r12
ram:000225b0  mov r26,r13
ram:000225b2  add r12,r13
ram:000225b4  ld.bu 0x0[r13],r11
ram:000225b8  mov r14,r10
ram:000225ba  sub r11,r10
ram:000225bc  cmp r10,r15
ram:000225be  ble 0x000225c4
ram:000225c0  jr 0x00022776
ram:000225c4  LAB_ram_000225c4: st.h r25,0x8[r28]
ram:000225c8  ld.w 0x4[r28],r6
ram:000225cc  mov 0xc2154,r16
ram:000225d2  mov r26,r17
ram:000225d4  add r16,r17
ram:000225d6  ld.bu 0x0[r17],r14
ram:000225da  mov r14,r15
ram:000225dc  add r22,r15
ram:000225de  mov r15,r7
ram:000225e0  mov r25,r13
ram:000225e2  zxb r13
ram:000225e4  mov r13,r12
ram:000225e6  mov r12,r8
ram:000225e8  jarl 0x000abd0e,lp
ram:000225ec  mov r21,r11
ram:000225ee  andi 0xff,r11,r10
ram:000225f2  mov r10,r17
ram:000225f4  zxb r17
ram:000225f6  st.b r17,0xa[r28]
ram:000225fa  mov r21,r16
ram:000225fc  mov r16,r15
ram:000225fe  sar 0x8,r15
ram:00022600  andi 0xff,r15,r14
ram:00022604  mov r14,r13
ram:00022606  zxb r13
ram:00022608  st.b r13,0xb[r28]
ram:0002260c  cmp 0x3,r26
ram:0002260e  bne 0x00022618
ram:00022610  ld.bu 0x28[r27],r12
ram:00022614  st.b r12,0xc[r28]
ram:00022618  LAB_ram_00022618: mov 0x1,r11
ram:0002261a  st.b r11,0xf[r28]
ram:0002261e  mov r28,r6
ram:00022620  mov 0x0,r7
ram:00022622  ld.w 0x10[r27],r10
ram:00022626  mov 0x2262e,lp
ram:0002262c  jmp [r10]
ram:0002262e  ld.bu 0x22[r27],r17
ram:00022632  cmp r0,r17
ram:00022634  be 0x0002263e
ram:00022636  movea 0xc8,r0,r16
ram:0002263a  st.h r16,0x2[r28]
ram:0002263e  LAB_ram_0002263e: st.w r0,0x10[r29]
ram:00022642  jr 0x00022776
ram:00022646  LAB_ram_00022646: mov r24,r15
ram:00022648  mov r15,r14
ram:0002264a  sar 0x4,r14
ram:0002264c  cmp 0x1,r14
ram:0002264e  be 0x00022654
ram:00022650  jr 0x00022776
ram:00022654  LAB_ram_00022654: mov r23,r13
ram:00022656  cmp 0x8,r13
ram:00022658  be 0x0002265e
ram:0002265a  jr 0x00022776
ram:0002265e  LAB_ram_0002265e: mov r21,r12
ram:00022660  andi 0xff,r12,r11
ram:00022664  mov r11,r10
ram:00022666  zxb r10
ram:00022668  st.b r10,0xa[r28]
ram:0002266c  mov r21,r17
ram:0002266e  mov r17,r16
ram:00022670  sar 0x8,r16
ram:00022672  andi 0xff,r16,r15
ram:00022676  mov r15,r14
ram:00022678  zxb r14
ram:0002267a  st.b r14,0xb[r28]
ram:0002267e  cmp 0x3,r26
ram:00022680  bne 0x0002268a
ram:00022682  ld.bu 0x28[r27],r13
ram:00022686  st.b r13,0xc[r28]
ram:0002268a  LAB_ram_0002268a: mov r24,r12
ram:0002268c  andi 0xf,r12,r11
ram:00022690  mov r11,r10
ram:00022692  shl 0x8,r10
ram:00022694  mov r20,r17
ram:00022696  addi 0x1,r17,r16
ram:0002269a  mov r16,r15
ram:0002269c  add r22,r15
ram:0002269e  ld.bu 0x0[r15],r14
ram:000226a2  mov r14,r13
ram:000226a4  add r10,r13
ram:000226a6  mov r13,r12
ram:000226a8  zxh r12
ram:000226aa  mov r12,r25
ram:000226ac  mov r25,r11
ram:000226ae  ld.hu 0x0[r28],r10
ram:000226b2  cmp r10,r11
ram:000226b4  bnh 0x000226de
ram:000226b6  mov 0xa,r16
ram:000226b8  ld.hu 0xc[r27],r15
ram:000226bc  mov r15,r17
ram:000226be  divh r16,r17
ram:000226c0  mov r17,r14
ram:000226c2  zxh r14
ram:000226c4  st.h r14,0x26[r29]
ram:000226c8  mov 0x2,r13
ram:000226ca  st.w r13,0x10[r29]
ram:000226ce  ld.w 0xc[r29],r12
ram:000226d2  cmp 0x2,r12
ram:000226d4  bne 0x00022776
ram:000226d6  mov 0x3,r11
ram:000226d8  st.w r11,0xc[r29]
ram:000226dc  br 0x00022776
ram:000226de  LAB_ram_000226de: mov r25,r10
ram:000226e0  mov 0xc2158,r16
ram:000226e6  mov r26,r17
ram:000226e8  add r16,r17
ram:000226ea  ld.bu 0x0[r17],r15
ram:000226ee  cmp r15,r10
ram:000226f0  bnh 0x00022776
ram:000226f2  st.h r25,0x8[r28]
ram:000226f6  ld.w 0x4[r28],r6
ram:000226fa  mov 0xc214c,r13
ram:00022700  mov r26,r14
ram:00022702  add r13,r14
ram:00022704  ld.bu 0x0[r14],r11
ram:00022708  mov r11,r12
ram:0002270a  add r22,r12
ram:0002270c  mov r12,r7
ram:0002270e  mov 0xc2150,r17
ram:00022714  mov r26,r10
ram:00022716  add r17,r10
ram:00022718  ld.bu 0x0[r10],r16
ram:0002271c  mov r16,r8
ram:0002271e  jarl 0x000abd0e,lp
ram:00022722  mov 0xc2150,r14
ram:00022728  mov r26,r15
ram:0002272a  add r14,r15
ram:0002272c  ld.bu 0x0[r15],r13
ram:00022730  st.h r13,0x2c[r29]
ram:00022734  mov 0x1,r12
ram:00022736  st.b r12,0x30[r29]
ram:0002273a  mov 0x1,r11
ram:0002273c  st.b r11,0x32[r29]
ram:00022740  mov r25,r10
ram:00022742  mov r10,r6
ram:00022744  ld.w 0x14[r27],r17
ram:00022748  mov 0x22750,lp
ram:0002274e  jmp [r17]
ram:00022750  mov 0x3,r16
ram:00022752  st.w r16,0x10[r29]
ram:00022756  mov 0xa,r14
ram:00022758  ld.hu 0xc[r27],r13
ram:0002275c  mov r13,r15
ram:0002275e  divh r14,r15
ram:00022760  mov r15,r12
ram:00022762  zxh r12
ram:00022764  st.h r12,0x26[r29]
ram:00022768  ld.w 0xc[r29],r11
ram:0002276c  cmp 0x2,r11
ram:0002276e  bne 0x00022776
ram:00022770  mov 0x3,r10
ram:00022772  st.w r10,0xc[r29]
ram:00022776  LAB_ram_00022776: mov r24,r17
ram:00022778  mov r17,r16
ram:0002277a  sar 0x4,r16
ram:0002277c  cmp 0x3,r16
ram:0002277e  bne 0x0002284e
ram:00022780  ld.w 0x8[r29],r15
ram:00022784  cmp 0x2,r15
ram:00022786  be 0x00022790
ram:00022788  ld.w 0x8[r29],r14
ram:0002278c  cmp 0x4,r14
ram:0002278e  bne 0x0002284e
ram:00022790  LAB_ram_00022790: mov r23,r13
ram:00022792  cmp 0x3,r13
ram:00022794  bc 0x0002284e
ram:00022796  mov r24,r12
ram:00022798  andi 0xf,r12,r10
ram:0002279c  cmp 0x1,r10
ram:0002279e  bc 0x000227a8
ram:000227a0  be 0x0002281c
ram:000227a2  cmp 0x2,r10
ram:000227a4  be 0x00022828
ram:000227a6  br 0x0002283c
ram:000227a8  LAB_ram_000227a8: ld.hu 0x28[r29],r11
ram:000227ac  cmp r0,r11
ram:000227ae  be 0x0002284e
ram:000227b0  mov r20,r10
ram:000227b2  addi 0x1,r10,r17
ram:000227b6  mov r17,r16
ram:000227b8  add r22,r16
ram:000227ba  ld.bu 0x0[r16],r15
ram:000227be  st.b r15,0x35[r29]
ram:000227c2  mov r20,r14
ram:000227c4  addi 0x2,r14,r13
ram:000227c8  mov r13,r12
ram:000227ca  add r22,r12
ram:000227cc  ld.bu 0x0[r12],r12
ram:000227d0  mov 0xa,r10
ram:000227d2  mov r12,r17
ram:000227d4  divh r10,r17,r11
ram:000227d8  cmp r0,r11
ram:000227da  be 0x000227e0
ram:000227dc  add 0xa,r12
ram:000227de  zxb r12
ram:000227e0  LAB_ram_000227e0: st.b r12,0x36[r29]
ram:000227e4  ld.bu 0x31[r29],r16
ram:000227e8  addi 0x1,r16,r15
ram:000227ec  andi 0xf,r15,r14
ram:000227f0  mov r14,r13
ram:000227f2  zxb r13
ram:000227f4  st.b r13,0x31[r29]
ram:000227f8  mov 0x1,r12
ram:000227fa  st.b r12,0x33[r29]
ram:000227fe  st.h r0,0x2a[r29]
ram:00022802  mov 0xa,r10
ram:00022804  ld.hu 0x8[r27],r17
ram:00022808  mov r17,r11
ram:0002280a  divh r10,r11
ram:0002280c  mov r11,r16
ram:0002280e  zxh r16
ram:00022810  st.h r16,0x28[r29]
ram:00022814  mov 0x3,r15
ram:00022816  st.w r15,0x8[r29]
ram:0002281a  br 0x0002284e
ram:0002281c  LAB_ram_0002281c: ld.bu 0x34[r29],r14
ram:00022820  add 0x1,r14
ram:00022822  st.b r14,0x34[r29]
ram:00022826  br 0x0002284e
ram:00022828  LAB_ram_00022828: st.w r0,0x8[r29]
ram:0002282c  mov 0x8,r6
ram:0002282e  ld.w 0x18[r27],r13
ram:00022832  mov 0x2283a,lp
ram:00022838  jmp [r13]
ram:0002283a  br 0x0002284e
ram:0002283c  LAB_ram_0002283c: st.w r0,0x8[r29]
ram:00022840  mov 0x5,r6
ram:00022842  ld.w 0x18[r27],r12
ram:00022846  mov 0x2284e,lp
ram:0002284c  jmp [r12]
ram:0002284e  LAB_ram_0002284e: ld.w 0x28[sp],lp
ram:00022852  ld.w 0x0[sp],r29
ram:00022856  ld.w 0x4[sp],r28
ram:0002285a  ld.w 0x8[sp],r27
ram:0002285e  ld.w 0xc[sp],r26
ram:00022862  ld.w 0x10[sp],r25
ram:00022866  ld.w 0x14[sp],r24
ram:0002286a  ld.w 0x18[sp],r23
ram:0002286e  ld.w 0x1c[sp],r22
ram:00022872  ld.w 0x20[sp],r21
ram:00022876  ld.w 0x24[sp],r20
ram:0002287a  addi 0x2c,sp,sp
ram:0002287e  jmp [lp]
*/
