// CidDimming_LimitByTemp @ ram:0004569c  (1762 bytes)

/* Cold: raises the light by the table at +58; hot: limits it by the curve at +38; state at +19C */

uint CidDimming_LimitByTemp(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte bStack_30;
  byte bStack_2f;
  short sStack_2e;
  
  param_2 = param_2 & 0xffff;
  iVar3 = DisplayCtrl_Instance_b();
  iVar3 = (int)*(short *)(iVar3 + 0x23e);
  if (iVar3 < *(short *)(param_1 + 0x38)) {
    if (*(ushort *)(param_1 + 0x50) < param_2) {
      if (param_2 < *(ushort *)(param_1 + 0x56)) {
        iVar6 = CidDimming_GetDimLimit1(param_1);
        if (param_2 < *(ushort *)(param_1 + 0x52)) {
          iVar11 = param_1 + 0x58;
          iVar10 = param_1 + 0x8c;
          uVar12 = (uint)*(ushort *)(param_1 + 0x50);
          uVar5 = (uint)*(ushort *)(param_1 + 0x52);
          iVar9 = (int)*(short *)(param_1 + 0x1a4);
          iVar8 = (int)*(short *)(param_1 + 0x1a6);
        }
        else if (param_2 < *(ushort *)(param_1 + 0x54)) {
          iVar11 = param_1 + 0x8c;
          iVar10 = param_1 + 0xc0;
          uVar12 = (uint)*(ushort *)(param_1 + 0x52);
          uVar5 = (uint)*(ushort *)(param_1 + 0x54);
          iVar9 = (int)*(short *)(param_1 + 0x1a6);
          iVar8 = (int)*(short *)(param_1 + 0x1a8);
        }
        else {
          iVar11 = param_1 + 0xc0;
          iVar10 = param_1 + 0xf4;
          uVar12 = (uint)*(ushort *)(param_1 + 0x54);
          uVar5 = (uint)*(ushort *)(param_1 + 0x56);
          iVar9 = (int)*(short *)(param_1 + 0x1a8);
          iVar8 = (int)*(short *)(param_1 + 0x1aa);
        }
        CidDimming_FindColumns(param_1,iVar11,iVar3,&bStack_30,&bStack_2f);
        if ((((iVar6 == 0x7fff) || (iVar6 <= iVar9)) || (iVar8 <= iVar6)) ||
           ((iVar3 <= iVar9 || (iVar8 <= iVar3)))) {
          uVar5 = CidDimming_Interpolate
                            (param_1,*(short *)((uint)bStack_30 * 4 + iVar11) * 10,
                             *(short *)((uint)bStack_2f * 4 + iVar11) * 10,
                             *(short *)((uint)bStack_30 * 4 + iVar11 + 2) * 0x32,
                             *(short *)((uint)bStack_2f * 4 + iVar11 + 2) * 0x32,
                             *(short *)((uint)bStack_30 * 4 + iVar10 + 2) * 0x32,
                             *(short *)((uint)bStack_2f * 4 + iVar10 + 2) * 0x32,
                             (int)((param_2 - uVar12) * 1000) / (int)(uVar5 - uVar12));
        }
        else if (iVar6 < iVar3) {
          if ((iVar9 < *(short *)((uint)bStack_30 * 4 + iVar11)) &&
             (iVar6 < *(short *)((uint)bStack_30 * 4 + iVar11))) {
            iVar8 = (int)*(short *)((uint)bStack_30 * 4 + iVar11 + 2);
            uVar5 = iVar8 * 0x32 +
                    (uint)((iVar8 * -0x32 + 10000) *
                          (((iVar6 - iVar9) * 1000) /
                          (*(short *)((uint)bStack_30 * 4 + iVar11) - iVar9))) / 1000;
            iVar8 = (int)*(short *)((uint)bStack_30 * 4 + iVar11);
          }
          else {
            uVar5 = 10000;
            iVar8 = iVar6;
          }
          iVar10 = *(short *)((uint)bStack_2f * 4 + iVar11) * 10;
          iVar7 = (int)*(short *)((uint)bStack_2f * 4 + iVar11 + 2);
          if (iVar8 * 10 == iVar10) {
            uVar5 = uVar5 / 10 & 0xffff;
          }
          else {
            uVar5 = (uVar5 - ((uVar5 - (iVar7 * 0x32 +
                                       (uint)((iVar7 * -0x32 + 10000) *
                                             (((iVar6 - iVar9) * 1000) /
                                             (*(short *)((uint)bStack_2f * 4 + iVar11) - iVar9))) /
                                       1000)) * (iVar3 * 10 + iVar8 * -10)) /
                             (uint)(iVar10 + iVar8 * -10)) / 10 & 0xffff;
          }
        }
        else {
          uVar5 = 1000;
        }
      }
      else {
        uVar1 = *(ushort *)(param_1 + 0x56);
        uVar2 = *(ushort *)(param_1 + 0x56);
        CidDimming_FindColumns(param_1,param_1 + 0xf4,iVar3,&bStack_30,&bStack_2f);
        uVar5 = CidDimming_Interpolate
                          (param_1,*(short *)((uint)bStack_30 * 4 + param_1 + 0xf4) * 10,
                           *(short *)((uint)bStack_2f * 4 + param_1 + 0xf4) * 10,
                           *(short *)((uint)bStack_30 * 4 + param_1 + 0xf6) * 0x32,
                           *(short *)((uint)bStack_2f * 4 + param_1 + 0xf6) * 0x32,10000,10000,
                           (int)((param_2 - uVar1) * 1000) / (int)(1000 - (uint)uVar2));
      }
    }
    else {
      CidDimming_FindColumns(param_1,param_1 + 0x58,iVar3,&bStack_30,&bStack_2f);
      iVar3 = *(short *)((uint)bStack_30 * 4 + param_1 + 0x5a) * 0x32;
      iVar6 = *(short *)((uint)bStack_2f * 4 + param_1 + 0x5a) * 0x32;
      uVar5 = CidDimming_Interpolate
                        (param_1,*(short *)((uint)bStack_30 * 4 + param_1 + 0x58) * 10,
                         *(short *)((uint)bStack_2f * 4 + param_1 + 0x58) * 10,iVar3,iVar6,iVar3,
                         iVar6,0);
    }
    if (1000 < uVar5) {
      uVar5 = 1000;
    }
    if (((param_2 * 0x9f6) / 1000 + 5) / 10 == ((uVar5 * 0x9f6) / 1000 + 5) / 10) {
      *(undefined4 *)(param_1 + 0x19c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x19c) = 4;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x19c) = 1;
    uVar4 = DisplayCtrl_Instance_b();
    lut_interp_s16(uVar4,param_1 + 0x38,6,iVar3,&sStack_2e);
    if (sStack_2e < 0x3e9) {
      if (sStack_2e < 0) {
        sStack_2e = 0;
      }
    }
    else {
      sStack_2e = 1000;
    }
    iVar3 = (int)sStack_2e;
    uVar5 = iVar3 * (uint)(iVar3 <= (int)param_2) + param_2 * (iVar3 > (int)param_2) & 0xffff;
  }
  return uVar5 & 0xffff;
}


/* ---- disassembly ----
ram:0004569c  addi -0x40,sp,sp
ram:000456a0  st.w lp,0x3c[sp]
ram:000456a4  st.w r20,0x38[sp]
ram:000456a8  st.w r21,0x34[sp]
ram:000456ac  st.w r22,0x30[sp]
ram:000456b0  st.w r23,0x2c[sp]
ram:000456b4  st.w r24,0x28[sp]
ram:000456b8  st.w r25,0x24[sp]
ram:000456bc  st.w r26,0x20[sp]
ram:000456c0  st.w r27,0x1c[sp]
ram:000456c4  st.w r28,0x18[sp]
ram:000456c8  st.w r29,0x14[sp]
ram:000456cc  mov r6,r29
ram:000456ce  mov r7,r26
ram:000456d0  zxh r26
ram:000456d2  jarl 0x00044346,lp
ram:000456d6  movea 0x238,r10,r16
ram:000456da  addi 0x6,r16,r17
ram:000456de  ld.h 0x0[r17],r15
ram:000456e2  mov r15,r14
ram:000456e4  sxh r14
ram:000456e6  mov r14,r10
ram:000456e8  mov r10,r25
ram:000456ea  mov r25,r13
ram:000456ec  ld.h 0x38[r29],r12
ram:000456f0  cmp r12,r13
ram:000456f2  blt 0x0004574c
ram:000456f4  mov 0x1,r11
ram:000456f6  st.w r11,0x19c[r29]
ram:000456fa  jarl 0x00044346,lp
ram:000456fe  mov r10,r6
ram:00045700  movea 0x38,r29,r7
ram:00045704  mov r25,r10
ram:00045706  mov r10,r9
ram:00045708  movea 0x12,sp,r17
ram:0004570c  st.w r17,0x0[sp]
ram:00045710  mov 0x6,r8
ram:00045712  jarl 0x00043388,lp
ram:00045716  ld.h 0x12[sp],r16
ram:0004571a  addi -0x3e8,r16,r0
ram:0004571e  ble 0x0004572a
ram:00045720  movea 0x3e8,r0,r15
ram:00045724  st.h r15,0x12[sp]
ram:00045728  br 0x00045736
ram:0004572a  LAB_ram_0004572a: ld.h 0x12[sp],r14
ram:0004572e  cmp r0,r14
ram:00045730  bge 0x00045736
ram:00045732  st.h r0,0x12[sp]
ram:00045736  LAB_ram_00045736: ld.h 0x12[sp],r13
ram:0004573a  mov r26,r12
ram:0004573c  cmp r13,r12
ram:0004573e  cmovge r13,r12,r11
ram:00045742  mov r11,r10
ram:00045744  zxh r10
ram:00045746  mov r10,r9
ram:00045748  jr 0x00045d44
ram:0004574c  LAB_ram_0004574c: mov 0x0,lp
ram:0004574e  mov 0x0,r24
ram:00045750  mov 0x0,r23
ram:00045752  mov 0x0,r22
ram:00045754  mov 0x0,r21
ram:00045756  mov 0x0,r20
ram:00045758  mov 0x0,r27
ram:0004575a  mov r26,r17
ram:0004575c  ld.hu 0x50[r29],r16
ram:00045760  cmp r16,r17
ram:00045762  bh 0x00045820
ram:00045764  mov 0x0,r27
ram:00045766  mov r29,r6
ram:00045768  movea 0x58,r29,r7
ram:0004576c  mov r25,r15
ram:0004576e  mov r15,r8
ram:00045770  movea 0x11,sp,r14
ram:00045774  st.w r14,0x0[sp]
ram:00045778  movea 0x10,sp,r9
ram:0004577c  jarl 0x00045df4,lp
ram:00045780  ld.bu 0x10[sp],r11
ram:00045784  mov r11,r12
ram:00045786  shl 0x2,r12
ram:00045788  mov r12,r13
ram:0004578a  movea 0x58,r29,r17
ram:0004578e  mov r13,r10
ram:00045790  add r17,r10
ram:00045792  ld.h 0x2[r10],r16
ram:00045796  mov r16,r14
ram:00045798  mulu 0x32,r14,r0
ram:0004579c  mov r14,r23
ram:0004579e  ld.bu 0x11[sp],r11
ram:000457a2  mov r11,r12
ram:000457a4  shl 0x2,r12
ram:000457a6  mov r12,r13
ram:000457a8  movea 0x58,r29,r17
ram:000457ac  mov r13,r10
ram:000457ae  add r17,r10
ram:000457b0  ld.h 0x2[r10],r16
ram:000457b4  mov r16,r14
ram:000457b6  mulu 0x32,r14,r0
ram:000457ba  mov r14,r22
ram:000457bc  mov r23,r21
ram:000457be  mov r22,r20
ram:000457c0  ld.bu 0x10[sp],r11
ram:000457c4  mov r11,r12
ram:000457c6  shl 0x2,r12
ram:000457c8  mov r12,r13
ram:000457ca  movea 0x58,r29,r17
ram:000457ce  mov r13,r10
ram:000457d0  add r17,r10
ram:000457d2  ld.h 0x0[r10],r16
ram:000457d6  mov r16,r15
ram:000457d8  mul 0xa,r15,r0
ram:000457dc  mov r15,lp
ram:000457de  ld.bu 0x11[sp],r12
ram:000457e2  mov r12,r13
ram:000457e4  shl 0x2,r13
ram:000457e6  mov r13,r14
ram:000457e8  movea 0x58,r29,r10
ram:000457ec  mov r14,r11
ram:000457ee  add r10,r11
ram:000457f0  ld.h 0x0[r11],r17
ram:000457f4  mov r17,r16
ram:000457f6  mul 0xa,r16,r0
ram:000457fa  mov r16,r24
ram:000457fc  mov r29,r6
ram:000457fe  mov lp,r7
ram:00045800  mov r24,r8
ram:00045802  mov r23,r9
ram:00045804  st.w r22,0x0[sp]
ram:00045808  st.w r21,0x4[sp]
ram:0004580c  st.w r20,0x8[sp]
ram:00045810  st.w r27,0xc[sp]
ram:00045814  jarl 0x00045e6e,lp
ram:00045818  mov r10,r11
ram:0004581a  mov r11,r9
ram:0004581c  jr 0x00045cec
ram:00045820  LAB_ram_00045820: mov r26,r15
ram:00045822  movea 0x50,r29,r13
ram:00045826  addi 0x6,r13,r14
ram:0004582a  ld.hu 0x0[r14],r12
ram:0004582e  cmp r12,r15
ram:00045830  bnc 0x00045836
ram:00045832  jr 0x00045942
ram:00045836  LAB_ram_00045836: mov r26,r11
ram:00045838  movea 0x50,r29,r17
ram:0004583c  addi 0x6,r17,r10
ram:00045840  ld.hu 0x0[r10],r16
ram:00045844  mov r11,r15
ram:00045846  sub r16,r15
ram:00045848  movea 0x3e8,r0,r12
ram:0004584c  mov r12,r13
ram:0004584e  mul r15,r13,r0
ram:00045852  mov r13,r14
ram:00045854  movea 0x50,r29,r10
ram:00045858  addi 0x6,r10,r11
ram:0004585c  ld.hu 0x0[r11],r17
ram:00045860  movea 0x3e8,r0,r15
ram:00045864  mov r15,r16
ram:00045866  sub r17,r16
ram:00045868  mov r14,r27
ram:0004586a  div r16,r27,r0
ram:0004586e  mov r29,r6
ram:00045870  movea 0x58,r29,r13
ram:00045874  addi 0x9c,r13,r14
ram:00045878  mov r14,r7
ram:0004587a  mov r25,r12
ram:0004587c  mov r12,r8
ram:0004587e  movea 0x11,sp,r11
ram:00045882  st.w r11,0x0[sp]
ram:00045886  movea 0x10,sp,r9
ram:0004588a  jarl 0x00045df4,lp
ram:0004588e  movea 0x58,r29,r17
ram:00045892  addi 0x9c,r17,r10
ram:00045896  ld.bu 0x10[sp],r14
ram:0004589a  mov r14,r15
ram:0004589c  shl 0x2,r15
ram:0004589e  mov r15,r16
ram:000458a0  mov r16,r13
ram:000458a2  add r10,r13
ram:000458a4  ld.h 0x2[r13],r12
ram:000458a8  mov r12,r10
ram:000458aa  mulu 0x32,r10,r0
ram:000458ae  mov r10,r23
ram:000458b0  movea 0x58,r29,r16
ram:000458b4  addi 0x9c,r16,r17
ram:000458b8  ld.bu 0x11[sp],r13
ram:000458bc  mov r13,r14
ram:000458be  shl 0x2,r14
ram:000458c0  mov r14,r15
ram:000458c2  mov r15,r12
ram:000458c4  add r17,r12
ram:000458c6  ld.h 0x2[r12],r11
ram:000458ca  mov r11,r17
ram:000458cc  mulu 0x32,r17,r0
ram:000458d0  mov r17,r22
ram:000458d2  movea 0x2710,r0,r21
ram:000458d6  movea 0x2710,r0,r20
ram:000458da  movea 0x58,r29,r15
ram:000458de  addi 0x9c,r15,r16
ram:000458e2  ld.bu 0x10[sp],r12
ram:000458e6  mov r12,r13
ram:000458e8  shl 0x2,r13
ram:000458ea  mov r13,r14
ram:000458ec  mov r14,r11
ram:000458ee  add r16,r11
ram:000458f0  ld.h 0x0[r11],r10
ram:000458f4  mov r10,r17
ram:000458f6  mul 0xa,r17,r0
ram:000458fa  mov r17,lp
ram:000458fc  movea 0x58,r29,r15
ram:00045900  addi 0x9c,r15,r16
ram:00045904  ld.bu 0x11[sp],r12
ram:00045908  mov r12,r13
ram:0004590a  shl 0x2,r13
ram:0004590c  mov r13,r14
ram:0004590e  mov r14,r11
ram:00045910  add r16,r11
ram:00045912  ld.h 0x0[r11],r10
ram:00045916  mov r10,r17
ram:00045918  mul 0xa,r17,r0
ram:0004591c  mov r17,r24
ram:0004591e  mov r29,r6
ram:00045920  mov lp,r7
ram:00045922  mov r24,r8
ram:00045924  mov r23,r9
ram:00045926  st.w r22,0x0[sp]
ram:0004592a  st.w r21,0x4[sp]
ram:0004592e  st.w r20,0x8[sp]
ram:00045932  st.w r27,0xc[sp]
ram:00045936  jarl 0x00045e6e,lp
ram:0004593a  mov r10,r11
ram:0004593c  mov r11,r9
ram:0004593e  jr 0x00045cec
ram:00045942  LAB_ram_00045942: mov r29,r6
ram:00045944  jarl 0x0004528a,lp
ram:00045948  mov r10,r22
ram:0004594a  mov r26,r16
ram:0004594c  movea 0x50,r29,r14
ram:00045950  addi 0x2,r14,r15
ram:00045954  ld.hu 0x0[r15],r13
ram:00045958  cmp r13,r16
ram:0004595a  bnc 0x0004598a
ram:0004595c  movea 0x58,r29,r28
ram:00045960  movea 0x58,r29,r12
ram:00045964  addi 0x34,r12,r24
ram:00045968  ld.hu 0x50[r29],lp
ram:0004596c  movea 0x50,r29,r10
ram:00045970  addi 0x2,r10,r11
ram:00045974  ld.hu 0x0[r11],r27
ram:00045978  ld.h 0x1a4[r29],r23
ram:0004597c  movea 0x1a4,r29,r16
ram:00045980  addi 0x2,r16,r17
ram:00045984  ld.h 0x0[r17],r21
ram:00045988  br 0x00045a1e
ram:0004598a  LAB_ram_0004598a: mov r26,r15
ram:0004598c  movea 0x50,r29,r13
ram:00045990  addi 0x4,r13,r14
ram:00045994  ld.hu 0x0[r14],r12
ram:00045998  cmp r12,r15
ram:0004599a  bnc 0x000459de
ram:0004599c  movea 0x58,r29,r11
ram:000459a0  addi 0x34,r11,r28
ram:000459a4  movea 0x58,r29,r10
ram:000459a8  addi 0x68,r10,r24
ram:000459ac  movea 0x50,r29,r16
ram:000459b0  addi 0x2,r16,r17
ram:000459b4  ld.hu 0x0[r17],lp
ram:000459b8  movea 0x50,r29,r14
ram:000459bc  addi 0x4,r14,r15
ram:000459c0  ld.hu 0x0[r15],r27
ram:000459c4  movea 0x1a4,r29,r12
ram:000459c8  addi 0x2,r12,r13
ram:000459cc  ld.h 0x0[r13],r23
ram:000459d0  movea 0x1a4,r29,r10
ram:000459d4  addi 0x4,r10,r11
ram:000459d8  ld.h 0x0[r11],r21
ram:000459dc  br 0x00045a1e
ram:000459de  LAB_ram_000459de: movea 0x58,r29,r17
ram:000459e2  addi 0x68,r17,r28
ram:000459e6  movea 0x58,r29,r16
ram:000459ea  addi 0x9c,r16,r24
ram:000459ee  movea 0x50,r29,r14
ram:000459f2  addi 0x4,r14,r15
ram:000459f6  ld.hu 0x0[r15],lp
ram:000459fa  movea 0x50,r29,r12
ram:000459fe  addi 0x6,r12,r13
ram:00045a02  ld.hu 0x0[r13],r27
ram:00045a06  movea 0x1a4,r29,r10
ram:00045a0a  addi 0x4,r10,r11
ram:00045a0e  ld.h 0x0[r11],r23
ram:00045a12  movea 0x1a4,r29,r16
ram:00045a16  addi 0x6,r16,r17
ram:00045a1a  ld.h 0x0[r17],r21
ram:00045a1e  LAB_ram_00045a1e: mov r26,r15
ram:00045a20  mov lp,r14
ram:00045a22  mov r15,r13
ram:00045a24  sub r14,r13
ram:00045a26  movea 0x3e8,r0,r10
ram:00045a2a  mov r10,r11
ram:00045a2c  mul r13,r11,r0
ram:00045a30  mov r11,r12
ram:00045a32  mov r27,r17
ram:00045a34  mov lp,r16
ram:00045a36  mov r17,r15
ram:00045a38  sub r16,r15
ram:00045a3a  mov r12,r27
ram:00045a3c  div r15,r27,r0
ram:00045a40  mov r29,r6
ram:00045a42  mov r28,r7
ram:00045a44  mov r25,r14
ram:00045a46  mov r14,r8
ram:00045a48  movea 0x11,sp,r13
ram:00045a4c  st.w r13,0x0[sp]
ram:00045a50  movea 0x10,sp,r9
ram:00045a54  jarl 0x00045df4,lp
ram:00045a58  mov r22,r12
ram:00045a5a  addi -0x7fff,r12,r0
ram:00045a5e  bne 0x00045a64
ram:00045a60  jr 0x00045c30
ram:00045a64  LAB_ram_00045a64: mov r23,r11
ram:00045a66  mov r22,r10
ram:00045a68  cmp r10,r11
ram:00045a6a  blt 0x00045a70
ram:00045a6c  jr 0x00045c30
ram:00045a70  LAB_ram_00045a70: mov r21,r17
ram:00045a72  mov r22,r16
ram:00045a74  cmp r16,r17
ram:00045a76  bgt 0x00045a7c
ram:00045a78  jr 0x00045c30
ram:00045a7c  LAB_ram_00045a7c: mov r23,r15
ram:00045a7e  mov r25,r14
ram:00045a80  cmp r14,r15
ram:00045a82  blt 0x00045a88
ram:00045a84  jr 0x00045c30
ram:00045a88  LAB_ram_00045a88: mov r21,r13
ram:00045a8a  mov r25,r12
ram:00045a8c  cmp r12,r13
ram:00045a8e  bgt 0x00045a94
ram:00045a90  jr 0x00045c30
ram:00045a94  LAB_ram_00045a94: mov r25,r11
ram:00045a96  mov r22,r10
ram:00045a98  cmp r10,r11
ram:00045a9a  bgt 0x00045aa4
ram:00045a9c  movea 0x3e8,r0,r9
ram:00045aa0  jr 0x00045cec
ram:00045aa4  LAB_ram_00045aa4: mov r23,r17
ram:00045aa6  ld.bu 0x10[sp],r14
ram:00045aaa  mov r14,r15
ram:00045aac  shl 0x2,r15
ram:00045aae  mov r15,r16
ram:00045ab0  mov r16,r13
ram:00045ab2  add r28,r13
ram:00045ab4  ld.h 0x0[r13],r12
ram:00045ab8  cmp r12,r17
ram:00045aba  bge 0x00045b58
ram:00045abc  mov r22,r11
ram:00045abe  ld.bu 0x10[sp],r16
ram:00045ac2  mov r16,r17
ram:00045ac4  shl 0x2,r17
ram:00045ac6  mov r17,r10
ram:00045ac8  mov r10,r15
ram:00045aca  add r28,r15
ram:00045acc  ld.h 0x0[r15],r14
ram:00045ad0  cmp r14,r11
ram:00045ad2  bge 0x00045b58
ram:00045ad4  mov r22,r13
ram:00045ad6  mov r23,r12
ram:00045ad8  mov r13,r11
ram:00045ada  sub r12,r11
ram:00045adc  movea 0x3e8,r0,r16
ram:00045ae0  mov r16,r17
ram:00045ae2  mul r11,r17,r0
ram:00045ae6  mov r17,r10
ram:00045ae8  ld.bu 0x10[sp],r13
ram:00045aec  mov r13,r14
ram:00045aee  shl 0x2,r14
ram:00045af0  mov r14,r15
ram:00045af2  mov r15,r12
ram:00045af4  add r28,r12
ram:00045af6  ld.h 0x0[r12],r11
ram:00045afa  mov r23,r17
ram:00045afc  mov r11,r16
ram:00045afe  sub r17,r16
ram:00045b00  mov r10,r8
ram:00045b02  div r16,r8,r0
ram:00045b06  ld.bu 0x10[sp],r13
ram:00045b0a  mov r13,r14
ram:00045b0c  shl 0x2,r14
ram:00045b0e  mov r14,r15
ram:00045b10  mov r15,r12
ram:00045b12  add r28,r12
ram:00045b14  ld.h 0x0[r12],r11
ram:00045b18  mov r11,r10
ram:00045b1a  mul 0xa,r10,r0
ram:00045b1e  mov r10,lp
ram:00045b20  ld.bu 0x10[sp],r15
ram:00045b24  mov r15,r16
ram:00045b26  shl 0x2,r16
ram:00045b28  mov r16,r17
ram:00045b2a  mov r17,r14
ram:00045b2c  add r28,r14
ram:00045b2e  ld.h 0x2[r14],r13
ram:00045b32  mov r13,r11
ram:00045b34  mulu 0x32,r11,r0
ram:00045b38  mov r11,r9
ram:00045b3a  movea 0x2710,r0,r17
ram:00045b3e  mov r17,r10
ram:00045b40  sub r9,r10
ram:00045b42  mov r10,r15
ram:00045b44  mulu r8,r15,r0
ram:00045b48  mov r15,r16
ram:00045b4a  mov r16,r14
ram:00045b4c  movea 0x3e8,r0,r13
ram:00045b50  divu r13,r14,r0
ram:00045b54  add r14,r9
ram:00045b56  br 0x00045b66
ram:00045b58  LAB_ram_00045b58: mov r22,r12
ram:00045b5a  mov r12,r11
ram:00045b5c  mul 0xa,r11,r0
ram:00045b60  mov r11,lp
ram:00045b62  movea 0x2710,r0,r9
ram:00045b66  LAB_ram_00045b66: ld.bu 0x11[sp],r16
ram:00045b6a  mov r16,r17
ram:00045b6c  shl 0x2,r17
ram:00045b6e  mov r17,r10
ram:00045b70  mov r10,r15
ram:00045b72  add r28,r15
ram:00045b74  ld.h 0x0[r15],r14
ram:00045b78  mov r14,r13
ram:00045b7a  mul 0xa,r13,r0
ram:00045b7e  mov r13,r24
ram:00045b80  mov r22,r12
ram:00045b82  mov r23,r11
ram:00045b84  mov r12,r10
ram:00045b86  sub r11,r10
ram:00045b88  movea 0x3e8,r0,r15
ram:00045b8c  mov r15,r16
ram:00045b8e  mul r10,r16,r0
ram:00045b92  mov r16,r17
ram:00045b94  ld.bu 0x11[sp],r12
ram:00045b98  mov r12,r13
ram:00045b9a  shl 0x2,r13
ram:00045b9c  mov r13,r14
ram:00045b9e  mov r14,r11
ram:00045ba0  add r28,r11
ram:00045ba2  ld.h 0x0[r11],r10
ram:00045ba6  mov r23,r16
ram:00045ba8  mov r10,r15
ram:00045baa  sub r16,r15
ram:00045bac  div r15,r17,r0
ram:00045bb0  ld.bu 0x11[sp],r12
ram:00045bb4  mov r12,r13
ram:00045bb6  shl 0x2,r13
ram:00045bb8  mov r13,r14
ram:00045bba  mov r14,r11
ram:00045bbc  add r28,r11
ram:00045bbe  ld.h 0x2[r11],r10
ram:00045bc2  mov r10,r16
ram:00045bc4  mulu 0x32,r16,r0
ram:00045bc8  movea 0x2710,r0,r14
ram:00045bcc  mov r14,r15
ram:00045bce  sub r16,r15
ram:00045bd0  mov r15,r12
ram:00045bd2  mulu r17,r12,r0
ram:00045bd6  mov r12,r13
ram:00045bd8  mov r13,r11
ram:00045bda  movea 0x3e8,r0,r10
ram:00045bde  divu r10,r11,r0
ram:00045be2  add r11,r16
ram:00045be4  cmp r24,lp
ram:00045be6  bne 0x00045bf8
ram:00045be8  mov r9,r17
ram:00045bea  mov 0xa,r16
ram:00045bec  divu r16,r17,r0
ram:00045bf0  mov r17,r15
ram:00045bf2  zxh r15
ram:00045bf4  mov r15,r9
ram:00045bf6  br 0x00045cec
ram:00045bf8  LAB_ram_00045bf8: mov r9,r14
ram:00045bfa  sub r16,r14
ram:00045bfc  mov r25,r13
ram:00045bfe  mov r13,r11
ram:00045c00  mul 0xa,r11,r0
ram:00045c04  mov r11,r12
ram:00045c06  mov r12,r10
ram:00045c08  sub lp,r10
ram:00045c0a  mov r14,r16
ram:00045c0c  mulu r10,r16,r0
ram:00045c10  mov r16,r17
ram:00045c12  mov r24,r15
ram:00045c14  sub lp,r15
ram:00045c16  mov r17,r14
ram:00045c18  divu r15,r14,r0
ram:00045c1c  mov r9,r13
ram:00045c1e  sub r14,r13
ram:00045c20  mov r13,r12
ram:00045c22  mov 0xa,r11
ram:00045c24  divu r11,r12,r0
ram:00045c28  mov r12,r10
ram:00045c2a  zxh r10
ram:00045c2c  mov r10,r9
ram:00045c2e  br 0x00045cec
ram:00045c30  LAB_ram_00045c30: ld.bu 0x10[sp],r15
ram:00045c34  mov r15,r16
ram:00045c36  shl 0x2,r16
ram:00045c38  mov r16,r17
ram:00045c3a  mov r17,r14
ram:00045c3c  add r28,r14
ram:00045c3e  ld.h 0x2[r14],r13
ram:00045c42  mov r13,r11
ram:00045c44  mulu 0x32,r11,r0
ram:00045c48  mov r11,r23
ram:00045c4a  ld.bu 0x11[sp],r16
ram:00045c4e  mov r16,r17
ram:00045c50  shl 0x2,r17
ram:00045c52  mov r17,r10
ram:00045c54  mov r10,r15
ram:00045c56  add r28,r15
ram:00045c58  ld.h 0x2[r15],r14
ram:00045c5c  mov r14,r12
ram:00045c5e  mulu 0x32,r12,r0
ram:00045c62  mov r12,r22
ram:00045c64  ld.bu 0x10[sp],r17
ram:00045c68  mov r17,r10
ram:00045c6a  shl 0x2,r10
ram:00045c6c  mov r10,r11
ram:00045c6e  mov r11,r16
ram:00045c70  add r24,r16
ram:00045c72  ld.h 0x2[r16],r15
ram:00045c76  mov r15,r13
ram:00045c78  mulu 0x32,r13,r0
ram:00045c7c  mov r13,r21
ram:00045c7e  ld.bu 0x11[sp],r10
ram:00045c82  mov r10,r11
ram:00045c84  shl 0x2,r11
ram:00045c86  mov r11,r12
ram:00045c88  mov r12,r17
ram:00045c8a  add r24,r17
ram:00045c8c  ld.h 0x2[r17],r16
ram:00045c90  mov r16,r14
ram:00045c92  mulu 0x32,r14,r0
ram:00045c96  mov r14,r20
ram:00045c98  ld.bu 0x10[sp],r11
ram:00045c9c  mov r11,r12
ram:00045c9e  shl 0x2,r12
ram:00045ca0  mov r12,r13
ram:00045ca2  mov r13,r10
ram:00045ca4  add r28,r10
ram:00045ca6  ld.h 0x0[r10],r17
ram:00045caa  mov r17,r16
ram:00045cac  mul 0xa,r16,r0
ram:00045cb0  mov r16,lp
ram:00045cb2  ld.bu 0x11[sp],r13
ram:00045cb6  mov r13,r14
ram:00045cb8  shl 0x2,r14
ram:00045cba  mov r14,r15
ram:00045cbc  mov r15,r12
ram:00045cbe  add r28,r12
ram:00045cc0  ld.h 0x0[r12],r11
ram:00045cc4  mov r11,r10
ram:00045cc6  mul 0xa,r10,r0
ram:00045cca  mov r10,r24
ram:00045ccc  mov r29,r6
ram:00045cce  mov lp,r7
ram:00045cd0  mov r24,r8
ram:00045cd2  mov r23,r9
ram:00045cd4  st.w r22,0x0[sp]
ram:00045cd8  st.w r21,0x4[sp]
ram:00045cdc  st.w r20,0x8[sp]
ram:00045ce0  st.w r27,0xc[sp]
ram:00045ce4  jarl 0x00045e6e,lp
ram:00045ce8  mov r10,r11
ram:00045cea  mov r11,r9
ram:00045cec  LAB_ram_00045cec: mov r9,r17
ram:00045cee  addi -0x3e9,r17,r0
ram:00045cf2  bnc 0x00045cf8
ram:00045cf4  movea 0x3e8,r0,r9
ram:00045cf8  LAB_ram_00045cf8: movea 0x9f6,r0,r14
ram:00045cfc  mov r14,r15
ram:00045cfe  mul r26,r15,r0
ram:00045d02  mov r15,r16
ram:00045d04  movea 0x3e8,r0,r12
ram:00045d08  mov r16,r13
ram:00045d0a  divh r12,r13
ram:00045d0c  addi 0x5,r13,r11
ram:00045d10  mov 0xa,r17
ram:00045d12  mov r11,r10
ram:00045d14  divh r17,r10
ram:00045d16  movea 0x9f6,r0,r14
ram:00045d1a  mov r14,r15
ram:00045d1c  mul r9,r15,r0
ram:00045d20  mov r15,r16
ram:00045d22  movea 0x3e8,r0,r12
ram:00045d26  mov r16,r13
ram:00045d28  divh r12,r13
ram:00045d2a  addi 0x5,r13,r11
ram:00045d2e  mov 0xa,r16
ram:00045d30  mov r11,r17
ram:00045d32  divh r16,r17
ram:00045d34  cmp r17,r10
ram:00045d36  be 0x00045d40
ram:00045d38  mov 0x4,r15
ram:00045d3a  st.w r15,0x19c[r29]
ram:00045d3e  br 0x00045d44
ram:00045d40  LAB_ram_00045d40: st.w r0,0x19c[r29]
ram:00045d44  LAB_ram_00045d44: mov r9,r14
ram:00045d46  mov r14,r11
ram:00045d48  zxh r11
ram:00045d4a  mov r11,r10
ram:00045d4c  ld.w 0x3c[sp],lp
ram:00045d50  ld.w 0x14[sp],r29
ram:00045d54  ld.w 0x18[sp],r28
ram:00045d58  ld.w 0x1c[sp],r27
ram:00045d5c  ld.w 0x20[sp],r26
ram:00045d60  ld.w 0x24[sp],r25
ram:00045d64  ld.w 0x28[sp],r24
ram:00045d68  ld.w 0x2c[sp],r23
ram:00045d6c  ld.w 0x30[sp],r22
ram:00045d70  ld.w 0x34[sp],r21
ram:00045d74  ld.w 0x38[sp],r20
ram:00045d78  addi 0x40,sp,sp
ram:00045d7c  jmp [lp]
*/
