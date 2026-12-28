// tp_rx_frame @ ram:000223d2  (1366 bytes)

/* ISO-TP: a frame arrived (single, first, consecutive or flow control) */

void tp_rx_frame(int *param_1,uint param_2,uint param_3,char *param_4)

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
  uVar7 = (uint)*(byte *)((int)&PTR_DAT_ram_01010000_ram_000bd690 + iVar9);
  if (param_3 <= uVar7) {
    return;
  }
  bVar4 = param_4[uVar7];
  uVar8 = (uint)bVar4;
  uVar3 = param_1[4];
  iVar5 = (int)uVar8 >> 4;
  if (uVar3 != 0) {
    if (uVar3 != 1) {
      if (uVar3 < 3) goto LAB_ram_0002260a;
      if (uVar3 != 3) goto LAB_ram_0002281e;
    }
    if (iVar5 == 2) {
      if ((uVar8 & 0xf) == (uint)*(byte *)(param_1 + 0xc)) {
        iVar6 = (uint)puVar11[4] - (uint)*(ushort *)(param_1 + 0xb);
        uVar3 = (uint)(byte)(&DAT_ram_000bd6a0)[iVar9];
        uVar3 = iVar6 * (uint)(iVar6 <= (int)uVar3) + uVar3 * (iVar6 > (int)uVar3);
        if ((uVar3 & 0xffff) < param_3) {
          memcpy((uint)*(ushort *)(param_1 + 0xb) + *(int *)(puVar11 + 2),
                 param_4 + (byte)(&DAT_ram_000bd69c)[iVar9],uVar3 & 0xff);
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
LAB_ram_0002260a:
  if (*(char *)((int)puVar11 + 0xf) == '\0') {
    uVar1 = (undefined1)(param_2 & 0xffff);
    uVar2 = (undefined1)((param_2 & 0xffff) >> 8);
    if (iVar5 == 0) {
      uVar3 = uVar8 & 0xf;
      if ((((bVar4 & 0xf) != 0) && (uVar3 <= (byte)(&DAT_ram_000bd6a0)[iVar9])) &&
         ((int)uVar3 <= (int)(param_3 - (byte)(&DAT_ram_000bd69c)[iVar9]))) {
        puVar11[4] = (ushort)uVar3;
        memcpy(*(undefined4 *)(puVar11 + 2),param_4 + (byte)(&DAT_ram_000bd69c)[iVar9],uVar3);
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
      else if ((byte)(&DAT_ram_000bd6a0)[iVar9] < uVar3) {
        puVar11[4] = (ushort)uVar3;
        memcpy(*(undefined4 *)(puVar11 + 2),param_4 + (byte)(&DAT_ram_000bd694)[iVar9],
               (&DAT_ram_000bd698)[iVar9]);
        *(ushort *)(param_1 + 0xb) = (ushort)(byte)(&DAT_ram_000bd698)[iVar9];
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
LAB_ram_0002281e:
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
ram:000223d2  addi -0x2c,sp,sp
ram:000223d6  st.w lp,0x28[sp]
ram:000223da  st.w r20,0x24[sp]
ram:000223de  st.w r21,0x20[sp]
ram:000223e2  st.w r22,0x1c[sp]
ram:000223e6  st.w r23,0x18[sp]
ram:000223ea  st.w r24,0x14[sp]
ram:000223ee  st.w r25,0x10[sp]
ram:000223f2  st.w r26,0xc[sp]
ram:000223f6  st.w r27,0x8[sp]
ram:000223fa  st.w r28,0x4[sp]
ram:000223fe  st.w r29,0x0[sp]
ram:00022402  mov r6,r29
ram:00022404  mov r7,r21
ram:00022406  zxh r21
ram:00022408  mov r8,r23
ram:0002240a  zxb r23
ram:0002240c  mov r9,r22
ram:0002240e  ld.w 0x0[r29],r17
ram:00022412  ld.w 0x0[r17],r28
ram:00022416  ld.w 0x0[r29],r27
ram:0002241a  ld.w 0x24[r27],r26
ram:0002241e  ld.bu 0x20[r27],r16
ram:00022422  cmp r0,r16
ram:00022424  be 0x00022430
ram:00022426  mov r23,r15
ram:00022428  cmp 0x8,r15
ram:0002242a  be 0x00022430
ram:0002242c  jr 0x000228f6
ram:00022430  LAB_ram_00022430: cmp 0x2,r26
ram:00022432  be 0x00022438
ram:00022434  cmp 0x3,r26
ram:00022436  bne 0x00022448
ram:00022438  LAB_ram_00022438: ld.bu 0x0[r22],r14
ram:0002243c  ld.bu 0x28[r27],r13
ram:00022440  cmp r13,r14
ram:00022442  be 0x00022448
ram:00022444  jr 0x000228f6
ram:00022448  LAB_ram_00022448: mov 0xbd690,r11
ram:0002244e  mov r26,r12
ram:00022450  add r11,r12
ram:00022452  ld.bu 0x0[r12],r20
ram:00022456  mov r23,r10
ram:00022458  mov r20,r17
ram:0002245a  cmp r17,r10
ram:0002245c  bh 0x00022462
ram:0002245e  jr 0x000228f6
ram:00022462  LAB_ram_00022462: mov r20,r16
ram:00022464  add r22,r16
ram:00022466  ld.bu 0x0[r16],r24
ram:0002246a  ld.w 0x10[r29],r10
ram:0002246e  cmp 0x1,r10
ram:00022470  bnc 0x00022476
ram:00022472  jr 0x0002260a
ram:00022476  LAB_ram_00022476: be 0x00022486
ram:00022478  cmp 0x3,r10
ram:0002247a  bnc 0x00022480
ram:0002247c  jr 0x0002260a
ram:00022480  LAB_ram_00022480: be 0x00022486
ram:00022482  jr 0x0002281e
ram:00022486  LAB_ram_00022486: mov r24,r15
ram:00022488  mov r15,r14
ram:0002248a  sar 0x4,r14
ram:0002248c  cmp 0x2,r14
ram:0002248e  be 0x00022494
ram:00022490  jr 0x000225e2
ram:00022494  LAB_ram_00022494: mov r24,r13
ram:00022496  andi 0xf,r13,r12
ram:0002249a  ld.bu 0x30[r29],r11
ram:0002249e  cmp r11,r12
ram:000224a0  be 0x000224a6
ram:000224a2  jr 0x000225cc
ram:000224a6  LAB_ram_000224a6: ld.hu 0x8[r28],r10
ram:000224aa  ld.hu 0x2c[r29],r17
ram:000224ae  mov r10,r16
ram:000224b0  sub r17,r16
ram:000224b2  mov 0xbd6a0,r14
ram:000224b8  mov r26,r15
ram:000224ba  add r14,r15
ram:000224bc  ld.bu 0x0[r15],r13
ram:000224c0  cmp r16,r13
ram:000224c2  cmovge r16,r13,r12
ram:000224c6  mov r12,r11
ram:000224c8  zxh r11
ram:000224ca  mov r11,r25
ram:000224cc  mov r23,r10
ram:000224ce  mov r25,r17
ram:000224d0  cmp r17,r10
ram:000224d2  bh 0x000224d8
ram:000224d4  jr 0x0002260a
ram:000224d8  LAB_ram_000224d8: ld.hu 0x2c[r29],r15
ram:000224dc  ld.w 0x4[r28],r14
ram:000224e0  mov r15,r16
ram:000224e2  add r14,r16
ram:000224e4  mov r16,r6
ram:000224e6  mov 0xbd69c,r12
ram:000224ec  mov r26,r13
ram:000224ee  add r12,r13
ram:000224f0  ld.bu 0x0[r13],r10
ram:000224f4  mov r10,r11
ram:000224f6  add r22,r11
ram:000224f8  mov r11,r7
ram:000224fa  mov r25,r17
ram:000224fc  zxb r17
ram:000224fe  mov r17,r16
ram:00022500  mov r16,r8
ram:00022502  jarl 0x000aacf8,lp
ram:00022506  mov r25,r15
ram:00022508  mov r15,r14
ram:0002250a  ld.hu 0x2c[r29],r13
ram:0002250e  add r14,r13
ram:00022510  st.h r13,0x2c[r29]
ram:00022514  ld.bu 0x30[r29],r12
ram:00022518  addi 0x1,r12,r11
ram:0002251c  andi 0xf,r11,r10
ram:00022520  mov r10,r17
ram:00022522  zxb r17
ram:00022524  st.b r17,0x30[r29]
ram:00022528  ld.hu 0x8[r28],r16
ram:0002252c  ld.hu 0x2c[r29],r15
ram:00022530  cmp r15,r16
ram:00022532  bne 0x00022560
ram:00022534  mov 0x1,r14
ram:00022536  st.b r14,0xf[r28]
ram:0002253a  mov r28,r6
ram:0002253c  mov 0x0,r7
ram:0002253e  ld.w 0x10[r27],r13
ram:00022542  mov 0x2254a,lp
ram:00022548  jmp [r13]
ram:0002254a  ld.bu 0x22[r27],r12
ram:0002254e  cmp r0,r12
ram:00022550  be 0x0002255a
ram:00022552  movea 0xc8,r0,r11
ram:00022556  st.h r11,0x2[r28]
ram:0002255a  LAB_ram_0002255a: st.w r0,0x10[r29]
ram:0002255e  br 0x0002260a
ram:00022560  LAB_ram_00022560: ld.bu 0x32[r29],r10
ram:00022564  ld.bu 0x4[r27],r17
ram:00022568  cmp r17,r10
ram:0002256a  bc 0x00022574
ram:0002256c  ld.bu 0x4[r27],r16
ram:00022570  cmp r0,r16
ram:00022572  bne 0x00022592
ram:00022574  LAB_ram_00022574: ld.bu 0x32[r29],r15
ram:00022578  add 0x1,r15
ram:0002257a  st.b r15,0x32[r29]
ram:0002257e  mov 0xa,r13
ram:00022580  ld.hu 0xe[r27],r12
ram:00022584  mov r12,r14
ram:00022586  divh r13,r14
ram:00022588  mov r14,r11
ram:0002258a  zxh r11
ram:0002258c  st.h r11,0x26[r29]
ram:00022590  br 0x0002260a
ram:00022592  LAB_ram_00022592: ld.bu 0x32[r29],r10
ram:00022596  ld.bu 0x4[r27],r17
ram:0002259a  cmp r17,r10
ram:0002259c  bne 0x0002260a
ram:0002259e  mov 0x1,r16
ram:000225a0  st.b r16,0x32[r29]
ram:000225a4  mov 0xa,r14
ram:000225a6  ld.hu 0xc[r27],r13
ram:000225aa  mov r13,r15
ram:000225ac  divh r14,r15
ram:000225ae  mov r15,r12
ram:000225b0  zxh r12
ram:000225b2  st.h r12,0x26[r29]
ram:000225b6  mov 0x3,r11
ram:000225b8  st.w r11,0x10[r29]
ram:000225bc  ld.w 0xc[r29],r10
ram:000225c0  cmp 0x2,r10
ram:000225c2  bne 0x0002260a
ram:000225c4  mov 0x3,r17
ram:000225c6  st.w r17,0xc[r29]
ram:000225ca  br 0x0002260a
ram:000225cc  LAB_ram_000225cc: st.w r0,0x10[r29]
ram:000225d0  mov r28,r6
ram:000225d2  mov 0x4,r7
ram:000225d4  ld.w 0x10[r27],r16
ram:000225d8  mov 0x225e0,lp
ram:000225de  jmp [r16]
ram:000225e0  br 0x0002260a
ram:000225e2  LAB_ram_000225e2: mov r24,r15
ram:000225e4  mov r15,r14
ram:000225e6  sar 0x4,r14
ram:000225e8  cmp r0,r14
ram:000225ea  be 0x000225f6
ram:000225ec  mov r24,r13
ram:000225ee  mov r13,r12
ram:000225f0  sar 0x4,r12
ram:000225f2  cmp 0x1,r12
ram:000225f4  bne 0x0002260a
ram:000225f6  LAB_ram_000225f6: mov r28,r6
ram:000225f8  mov 0x6,r7
ram:000225fa  ld.w 0x10[r27],r11
ram:000225fe  mov 0x22606,lp
ram:00022604  jmp [r11]
ram:00022606  st.w r0,0x10[r29]
ram:0002260a  LAB_ram_0002260a: ld.bu 0xf[r28],r10
ram:0002260e  cmp r0,r10
ram:00022610  be 0x00022616
ram:00022612  jr 0x0002281e
ram:00022616  LAB_ram_00022616: mov r24,r17
ram:00022618  mov r17,r16
ram:0002261a  sar 0x4,r16
ram:0002261c  cmp r0,r16
ram:0002261e  bne 0x000226ee
ram:00022620  mov r24,r15
ram:00022622  andi 0xf,r15,r14
ram:00022626  mov r14,r13
ram:00022628  zxh r13
ram:0002262a  mov r13,r25
ram:0002262c  mov r25,r12
ram:0002262e  cmp r0,r12
ram:00022630  bne 0x00022636
ram:00022632  jr 0x0002281e
ram:00022636  LAB_ram_00022636: mov r25,r11
ram:00022638  mov 0xbd6a0,r17
ram:0002263e  mov r26,r10
ram:00022640  add r17,r10
ram:00022642  ld.bu 0x0[r10],r16
ram:00022646  cmp r16,r11
ram:00022648  bnh 0x0002264e
ram:0002264a  jr 0x0002281e
ram:0002264e  LAB_ram_0002264e: mov r25,r15
ram:00022650  mov r23,r14
ram:00022652  mov 0xbd69c,r12
ram:00022658  mov r26,r13
ram:0002265a  add r12,r13
ram:0002265c  ld.bu 0x0[r13],r11
ram:00022660  mov r14,r10
ram:00022662  sub r11,r10
ram:00022664  cmp r10,r15
ram:00022666  ble 0x0002266c
ram:00022668  jr 0x0002281e
ram:0002266c  LAB_ram_0002266c: st.h r25,0x8[r28]
ram:00022670  ld.w 0x4[r28],r6
ram:00022674  mov 0xbd69c,r16
ram:0002267a  mov r26,r17
ram:0002267c  add r16,r17
ram:0002267e  ld.bu 0x0[r17],r14
ram:00022682  mov r14,r15
ram:00022684  add r22,r15
ram:00022686  mov r15,r7
ram:00022688  mov r25,r13
ram:0002268a  zxb r13
ram:0002268c  mov r13,r12
ram:0002268e  mov r12,r8
ram:00022690  jarl 0x000aacf8,lp
ram:00022694  mov r21,r11
ram:00022696  andi 0xff,r11,r10
ram:0002269a  mov r10,r17
ram:0002269c  zxb r17
ram:0002269e  st.b r17,0xa[r28]
ram:000226a2  mov r21,r16
ram:000226a4  mov r16,r15
ram:000226a6  sar 0x8,r15
ram:000226a8  andi 0xff,r15,r14
ram:000226ac  mov r14,r13
ram:000226ae  zxb r13
ram:000226b0  st.b r13,0xb[r28]
ram:000226b4  cmp 0x3,r26
ram:000226b6  bne 0x000226c0
ram:000226b8  ld.bu 0x28[r27],r12
ram:000226bc  st.b r12,0xc[r28]
ram:000226c0  LAB_ram_000226c0: mov 0x1,r11
ram:000226c2  st.b r11,0xf[r28]
ram:000226c6  mov r28,r6
ram:000226c8  mov 0x0,r7
ram:000226ca  ld.w 0x10[r27],r10
ram:000226ce  mov 0x226d6,lp
ram:000226d4  jmp [r10]
ram:000226d6  ld.bu 0x22[r27],r17
ram:000226da  cmp r0,r17
ram:000226dc  be 0x000226e6
ram:000226de  movea 0xc8,r0,r16
ram:000226e2  st.h r16,0x2[r28]
ram:000226e6  LAB_ram_000226e6: st.w r0,0x10[r29]
ram:000226ea  jr 0x0002281e
ram:000226ee  LAB_ram_000226ee: mov r24,r15
ram:000226f0  mov r15,r14
ram:000226f2  sar 0x4,r14
ram:000226f4  cmp 0x1,r14
ram:000226f6  be 0x000226fc
ram:000226f8  jr 0x0002281e
ram:000226fc  LAB_ram_000226fc: mov r23,r13
ram:000226fe  cmp 0x8,r13
ram:00022700  be 0x00022706
ram:00022702  jr 0x0002281e
ram:00022706  LAB_ram_00022706: mov r21,r12
ram:00022708  andi 0xff,r12,r11
ram:0002270c  mov r11,r10
ram:0002270e  zxb r10
ram:00022710  st.b r10,0xa[r28]
ram:00022714  mov r21,r17
ram:00022716  mov r17,r16
ram:00022718  sar 0x8,r16
ram:0002271a  andi 0xff,r16,r15
ram:0002271e  mov r15,r14
ram:00022720  zxb r14
ram:00022722  st.b r14,0xb[r28]
ram:00022726  cmp 0x3,r26
ram:00022728  bne 0x00022732
ram:0002272a  ld.bu 0x28[r27],r13
ram:0002272e  st.b r13,0xc[r28]
ram:00022732  LAB_ram_00022732: mov r24,r12
ram:00022734  andi 0xf,r12,r11
ram:00022738  mov r11,r10
ram:0002273a  shl 0x8,r10
ram:0002273c  mov r20,r17
ram:0002273e  addi 0x1,r17,r16
ram:00022742  mov r16,r15
ram:00022744  add r22,r15
ram:00022746  ld.bu 0x0[r15],r14
ram:0002274a  mov r14,r13
ram:0002274c  add r10,r13
ram:0002274e  mov r13,r12
ram:00022750  zxh r12
ram:00022752  mov r12,r25
ram:00022754  mov r25,r11
ram:00022756  ld.hu 0x0[r28],r10
ram:0002275a  cmp r10,r11
ram:0002275c  bnh 0x00022786
ram:0002275e  mov 0xa,r16
ram:00022760  ld.hu 0xc[r27],r15
ram:00022764  mov r15,r17
ram:00022766  divh r16,r17
ram:00022768  mov r17,r14
ram:0002276a  zxh r14
ram:0002276c  st.h r14,0x26[r29]
ram:00022770  mov 0x2,r13
ram:00022772  st.w r13,0x10[r29]
ram:00022776  ld.w 0xc[r29],r12
ram:0002277a  cmp 0x2,r12
ram:0002277c  bne 0x0002281e
ram:0002277e  mov 0x3,r11
ram:00022780  st.w r11,0xc[r29]
ram:00022784  br 0x0002281e
ram:00022786  LAB_ram_00022786: mov r25,r10
ram:00022788  mov 0xbd6a0,r16
ram:0002278e  mov r26,r17
ram:00022790  add r16,r17
ram:00022792  ld.bu 0x0[r17],r15
ram:00022796  cmp r15,r10
ram:00022798  bnh 0x0002281e
ram:0002279a  st.h r25,0x8[r28]
ram:0002279e  ld.w 0x4[r28],r6
ram:000227a2  mov 0xbd694,r13
ram:000227a8  mov r26,r14
ram:000227aa  add r13,r14
ram:000227ac  ld.bu 0x0[r14],r11
ram:000227b0  mov r11,r12
ram:000227b2  add r22,r12
ram:000227b4  mov r12,r7
ram:000227b6  mov 0xbd698,r17
ram:000227bc  mov r26,r10
ram:000227be  add r17,r10
ram:000227c0  ld.bu 0x0[r10],r16
ram:000227c4  mov r16,r8
ram:000227c6  jarl 0x000aacf8,lp
ram:000227ca  mov 0xbd698,r14
ram:000227d0  mov r26,r15
ram:000227d2  add r14,r15
ram:000227d4  ld.bu 0x0[r15],r13
ram:000227d8  st.h r13,0x2c[r29]
ram:000227dc  mov 0x1,r12
ram:000227de  st.b r12,0x30[r29]
ram:000227e2  mov 0x1,r11
ram:000227e4  st.b r11,0x32[r29]
ram:000227e8  mov r25,r10
ram:000227ea  mov r10,r6
ram:000227ec  ld.w 0x14[r27],r17
ram:000227f0  mov 0x227f8,lp
ram:000227f6  jmp [r17]
ram:000227f8  mov 0x3,r16
ram:000227fa  st.w r16,0x10[r29]
ram:000227fe  mov 0xa,r14
ram:00022800  ld.hu 0xc[r27],r13
ram:00022804  mov r13,r15
ram:00022806  divh r14,r15
ram:00022808  mov r15,r12
ram:0002280a  zxh r12
ram:0002280c  st.h r12,0x26[r29]
ram:00022810  ld.w 0xc[r29],r11
ram:00022814  cmp 0x2,r11
ram:00022816  bne 0x0002281e
ram:00022818  mov 0x3,r10
ram:0002281a  st.w r10,0xc[r29]
ram:0002281e  LAB_ram_0002281e: mov r24,r17
ram:00022820  mov r17,r16
ram:00022822  sar 0x4,r16
ram:00022824  cmp 0x3,r16
ram:00022826  bne 0x000228f6
ram:00022828  ld.w 0x8[r29],r15
ram:0002282c  cmp 0x2,r15
ram:0002282e  be 0x00022838
ram:00022830  ld.w 0x8[r29],r14
ram:00022834  cmp 0x4,r14
ram:00022836  bne 0x000228f6
ram:00022838  LAB_ram_00022838: mov r23,r13
ram:0002283a  cmp 0x3,r13
ram:0002283c  bc 0x000228f6
ram:0002283e  mov r24,r12
ram:00022840  andi 0xf,r12,r10
ram:00022844  cmp 0x1,r10
ram:00022846  bc 0x00022850
ram:00022848  be 0x000228c4
ram:0002284a  cmp 0x2,r10
ram:0002284c  be 0x000228d0
ram:0002284e  br 0x000228e4
ram:00022850  LAB_ram_00022850: ld.hu 0x28[r29],r11
ram:00022854  cmp r0,r11
ram:00022856  be 0x000228f6
ram:00022858  mov r20,r10
ram:0002285a  addi 0x1,r10,r17
ram:0002285e  mov r17,r16
ram:00022860  add r22,r16
ram:00022862  ld.bu 0x0[r16],r15
ram:00022866  st.b r15,0x35[r29]
ram:0002286a  mov r20,r14
ram:0002286c  addi 0x2,r14,r13
ram:00022870  mov r13,r12
ram:00022872  add r22,r12
ram:00022874  ld.bu 0x0[r12],r12
ram:00022878  mov 0xa,r10
ram:0002287a  mov r12,r17
ram:0002287c  divh r10,r17,r11
ram:00022880  cmp r0,r11
ram:00022882  be 0x00022888
ram:00022884  add 0xa,r12
ram:00022886  zxb r12
ram:00022888  LAB_ram_00022888: st.b r12,0x36[r29]
ram:0002288c  ld.bu 0x31[r29],r16
ram:00022890  addi 0x1,r16,r15
ram:00022894  andi 0xf,r15,r14
ram:00022898  mov r14,r13
ram:0002289a  zxb r13
ram:0002289c  st.b r13,0x31[r29]
ram:000228a0  mov 0x1,r12
ram:000228a2  st.b r12,0x33[r29]
ram:000228a6  st.h r0,0x2a[r29]
ram:000228aa  mov 0xa,r10
ram:000228ac  ld.hu 0x8[r27],r17
ram:000228b0  mov r17,r11
ram:000228b2  divh r10,r11
ram:000228b4  mov r11,r16
ram:000228b6  zxh r16
ram:000228b8  st.h r16,0x28[r29]
ram:000228bc  mov 0x3,r15
ram:000228be  st.w r15,0x8[r29]
ram:000228c2  br 0x000228f6
ram:000228c4  LAB_ram_000228c4: ld.bu 0x34[r29],r14
ram:000228c8  add 0x1,r14
ram:000228ca  st.b r14,0x34[r29]
ram:000228ce  br 0x000228f6
ram:000228d0  LAB_ram_000228d0: st.w r0,0x8[r29]
ram:000228d4  mov 0x8,r6
ram:000228d6  ld.w 0x18[r27],r13
ram:000228da  mov 0x228e2,lp
ram:000228e0  jmp [r13]
ram:000228e2  br 0x000228f6
ram:000228e4  LAB_ram_000228e4: st.w r0,0x8[r29]
ram:000228e8  mov 0x5,r6
ram:000228ea  ld.w 0x18[r27],r12
ram:000228ee  mov 0x228f6,lp
ram:000228f4  jmp [r12]
ram:000228f6  LAB_ram_000228f6: ld.w 0x28[sp],lp
ram:000228fa  ld.w 0x0[sp],r29
ram:000228fe  ld.w 0x4[sp],r28
ram:00022902  ld.w 0x8[sp],r27
ram:00022906  ld.w 0xc[sp],r26
ram:0002290a  ld.w 0x10[sp],r25
ram:0002290e  ld.w 0x14[sp],r24
ram:00022912  ld.w 0x18[sp],r23
ram:00022916  ld.w 0x1c[sp],r22
ram:0002291a  ld.w 0x20[sp],r21
ram:0002291e  ld.w 0x24[sp],r20
ram:00022922  addi 0x2c,sp,sp
ram:00022926  jmp [lp]
*/
