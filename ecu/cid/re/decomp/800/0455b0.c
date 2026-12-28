// CidDimming_LimitByTemp @ ram:000455b0  (1762 bytes)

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
ram:000455b0  addi -0x40,sp,sp
ram:000455b4  st.w lp,0x3c[sp]
ram:000455b8  st.w r20,0x38[sp]
ram:000455bc  st.w r21,0x34[sp]
ram:000455c0  st.w r22,0x30[sp]
ram:000455c4  st.w r23,0x2c[sp]
ram:000455c8  st.w r24,0x28[sp]
ram:000455cc  st.w r25,0x24[sp]
ram:000455d0  st.w r26,0x20[sp]
ram:000455d4  st.w r27,0x1c[sp]
ram:000455d8  st.w r28,0x18[sp]
ram:000455dc  st.w r29,0x14[sp]
ram:000455e0  mov r6,r29
ram:000455e2  mov r7,r26
ram:000455e4  zxh r26
ram:000455e6  jarl 0x0004425a,lp
ram:000455ea  movea 0x238,r10,r16
ram:000455ee  addi 0x6,r16,r17
ram:000455f2  ld.h 0x0[r17],r15
ram:000455f6  mov r15,r14
ram:000455f8  sxh r14
ram:000455fa  mov r14,r10
ram:000455fc  mov r10,r25
ram:000455fe  mov r25,r13
ram:00045600  ld.h 0x38[r29],r12
ram:00045604  cmp r12,r13
ram:00045606  blt 0x00045660
ram:00045608  mov 0x1,r11
ram:0004560a  st.w r11,0x19c[r29]
ram:0004560e  jarl 0x0004425a,lp
ram:00045612  mov r10,r6
ram:00045614  movea 0x38,r29,r7
ram:00045618  mov r25,r10
ram:0004561a  mov r10,r9
ram:0004561c  movea 0x12,sp,r17
ram:00045620  st.w r17,0x0[sp]
ram:00045624  mov 0x6,r8
ram:00045626  jarl 0x0004329c,lp
ram:0004562a  ld.h 0x12[sp],r16
ram:0004562e  addi -0x3e8,r16,r0
ram:00045632  ble 0x0004563e
ram:00045634  movea 0x3e8,r0,r15
ram:00045638  st.h r15,0x12[sp]
ram:0004563c  br 0x0004564a
ram:0004563e  LAB_ram_0004563e: ld.h 0x12[sp],r14
ram:00045642  cmp r0,r14
ram:00045644  bge 0x0004564a
ram:00045646  st.h r0,0x12[sp]
ram:0004564a  LAB_ram_0004564a: ld.h 0x12[sp],r13
ram:0004564e  mov r26,r12
ram:00045650  cmp r13,r12
ram:00045652  cmovge r13,r12,r11
ram:00045656  mov r11,r10
ram:00045658  zxh r10
ram:0004565a  mov r10,r9
ram:0004565c  jr 0x00045c58
ram:00045660  LAB_ram_00045660: mov 0x0,lp
ram:00045662  mov 0x0,r24
ram:00045664  mov 0x0,r23
ram:00045666  mov 0x0,r22
ram:00045668  mov 0x0,r21
ram:0004566a  mov 0x0,r20
ram:0004566c  mov 0x0,r27
ram:0004566e  mov r26,r17
ram:00045670  ld.hu 0x50[r29],r16
ram:00045674  cmp r16,r17
ram:00045676  bh 0x00045734
ram:00045678  mov 0x0,r27
ram:0004567a  mov r29,r6
ram:0004567c  movea 0x58,r29,r7
ram:00045680  mov r25,r15
ram:00045682  mov r15,r8
ram:00045684  movea 0x11,sp,r14
ram:00045688  st.w r14,0x0[sp]
ram:0004568c  movea 0x10,sp,r9
ram:00045690  jarl 0x00045d08,lp
ram:00045694  ld.bu 0x10[sp],r11
ram:00045698  mov r11,r12
ram:0004569a  shl 0x2,r12
ram:0004569c  mov r12,r13
ram:0004569e  movea 0x58,r29,r17
ram:000456a2  mov r13,r10
ram:000456a4  add r17,r10
ram:000456a6  ld.h 0x2[r10],r16
ram:000456aa  mov r16,r14
ram:000456ac  mulu 0x32,r14,r0
ram:000456b0  mov r14,r23
ram:000456b2  ld.bu 0x11[sp],r11
ram:000456b6  mov r11,r12
ram:000456b8  shl 0x2,r12
ram:000456ba  mov r12,r13
ram:000456bc  movea 0x58,r29,r17
ram:000456c0  mov r13,r10
ram:000456c2  add r17,r10
ram:000456c4  ld.h 0x2[r10],r16
ram:000456c8  mov r16,r14
ram:000456ca  mulu 0x32,r14,r0
ram:000456ce  mov r14,r22
ram:000456d0  mov r23,r21
ram:000456d2  mov r22,r20
ram:000456d4  ld.bu 0x10[sp],r11
ram:000456d8  mov r11,r12
ram:000456da  shl 0x2,r12
ram:000456dc  mov r12,r13
ram:000456de  movea 0x58,r29,r17
ram:000456e2  mov r13,r10
ram:000456e4  add r17,r10
ram:000456e6  ld.h 0x0[r10],r16
ram:000456ea  mov r16,r15
ram:000456ec  mul 0xa,r15,r0
ram:000456f0  mov r15,lp
ram:000456f2  ld.bu 0x11[sp],r12
ram:000456f6  mov r12,r13
ram:000456f8  shl 0x2,r13
ram:000456fa  mov r13,r14
ram:000456fc  movea 0x58,r29,r10
ram:00045700  mov r14,r11
ram:00045702  add r10,r11
ram:00045704  ld.h 0x0[r11],r17
ram:00045708  mov r17,r16
ram:0004570a  mul 0xa,r16,r0
ram:0004570e  mov r16,r24
ram:00045710  mov r29,r6
ram:00045712  mov lp,r7
ram:00045714  mov r24,r8
ram:00045716  mov r23,r9
ram:00045718  st.w r22,0x0[sp]
ram:0004571c  st.w r21,0x4[sp]
ram:00045720  st.w r20,0x8[sp]
ram:00045724  st.w r27,0xc[sp]
ram:00045728  jarl 0x00045d82,lp
ram:0004572c  mov r10,r11
ram:0004572e  mov r11,r9
ram:00045730  jr 0x00045c00
ram:00045734  LAB_ram_00045734: mov r26,r15
ram:00045736  movea 0x50,r29,r13
ram:0004573a  addi 0x6,r13,r14
ram:0004573e  ld.hu 0x0[r14],r12
ram:00045742  cmp r12,r15
ram:00045744  bnc 0x0004574a
ram:00045746  jr 0x00045856
ram:0004574a  LAB_ram_0004574a: mov r26,r11
ram:0004574c  movea 0x50,r29,r17
ram:00045750  addi 0x6,r17,r10
ram:00045754  ld.hu 0x0[r10],r16
ram:00045758  mov r11,r15
ram:0004575a  sub r16,r15
ram:0004575c  movea 0x3e8,r0,r12
ram:00045760  mov r12,r13
ram:00045762  mul r15,r13,r0
ram:00045766  mov r13,r14
ram:00045768  movea 0x50,r29,r10
ram:0004576c  addi 0x6,r10,r11
ram:00045770  ld.hu 0x0[r11],r17
ram:00045774  movea 0x3e8,r0,r15
ram:00045778  mov r15,r16
ram:0004577a  sub r17,r16
ram:0004577c  mov r14,r27
ram:0004577e  div r16,r27,r0
ram:00045782  mov r29,r6
ram:00045784  movea 0x58,r29,r13
ram:00045788  addi 0x9c,r13,r14
ram:0004578c  mov r14,r7
ram:0004578e  mov r25,r12
ram:00045790  mov r12,r8
ram:00045792  movea 0x11,sp,r11
ram:00045796  st.w r11,0x0[sp]
ram:0004579a  movea 0x10,sp,r9
ram:0004579e  jarl 0x00045d08,lp
ram:000457a2  movea 0x58,r29,r17
ram:000457a6  addi 0x9c,r17,r10
ram:000457aa  ld.bu 0x10[sp],r14
ram:000457ae  mov r14,r15
ram:000457b0  shl 0x2,r15
ram:000457b2  mov r15,r16
ram:000457b4  mov r16,r13
ram:000457b6  add r10,r13
ram:000457b8  ld.h 0x2[r13],r12
ram:000457bc  mov r12,r10
ram:000457be  mulu 0x32,r10,r0
ram:000457c2  mov r10,r23
ram:000457c4  movea 0x58,r29,r16
ram:000457c8  addi 0x9c,r16,r17
ram:000457cc  ld.bu 0x11[sp],r13
ram:000457d0  mov r13,r14
ram:000457d2  shl 0x2,r14
ram:000457d4  mov r14,r15
ram:000457d6  mov r15,r12
ram:000457d8  add r17,r12
ram:000457da  ld.h 0x2[r12],r11
ram:000457de  mov r11,r17
ram:000457e0  mulu 0x32,r17,r0
ram:000457e4  mov r17,r22
ram:000457e6  movea 0x2710,r0,r21
ram:000457ea  movea 0x2710,r0,r20
ram:000457ee  movea 0x58,r29,r15
ram:000457f2  addi 0x9c,r15,r16
ram:000457f6  ld.bu 0x10[sp],r12
ram:000457fa  mov r12,r13
ram:000457fc  shl 0x2,r13
ram:000457fe  mov r13,r14
ram:00045800  mov r14,r11
ram:00045802  add r16,r11
ram:00045804  ld.h 0x0[r11],r10
ram:00045808  mov r10,r17
ram:0004580a  mul 0xa,r17,r0
ram:0004580e  mov r17,lp
ram:00045810  movea 0x58,r29,r15
ram:00045814  addi 0x9c,r15,r16
ram:00045818  ld.bu 0x11[sp],r12
ram:0004581c  mov r12,r13
ram:0004581e  shl 0x2,r13
ram:00045820  mov r13,r14
ram:00045822  mov r14,r11
ram:00045824  add r16,r11
ram:00045826  ld.h 0x0[r11],r10
ram:0004582a  mov r10,r17
ram:0004582c  mul 0xa,r17,r0
ram:00045830  mov r17,r24
ram:00045832  mov r29,r6
ram:00045834  mov lp,r7
ram:00045836  mov r24,r8
ram:00045838  mov r23,r9
ram:0004583a  st.w r22,0x0[sp]
ram:0004583e  st.w r21,0x4[sp]
ram:00045842  st.w r20,0x8[sp]
ram:00045846  st.w r27,0xc[sp]
ram:0004584a  jarl 0x00045d82,lp
ram:0004584e  mov r10,r11
ram:00045850  mov r11,r9
ram:00045852  jr 0x00045c00
ram:00045856  LAB_ram_00045856: mov r29,r6
ram:00045858  jarl 0x0004519e,lp
ram:0004585c  mov r10,r22
ram:0004585e  mov r26,r16
ram:00045860  movea 0x50,r29,r14
ram:00045864  addi 0x2,r14,r15
ram:00045868  ld.hu 0x0[r15],r13
ram:0004586c  cmp r13,r16
ram:0004586e  bnc 0x0004589e
ram:00045870  movea 0x58,r29,r28
ram:00045874  movea 0x58,r29,r12
ram:00045878  addi 0x34,r12,r24
ram:0004587c  ld.hu 0x50[r29],lp
ram:00045880  movea 0x50,r29,r10
ram:00045884  addi 0x2,r10,r11
ram:00045888  ld.hu 0x0[r11],r27
ram:0004588c  ld.h 0x1a4[r29],r23
ram:00045890  movea 0x1a4,r29,r16
ram:00045894  addi 0x2,r16,r17
ram:00045898  ld.h 0x0[r17],r21
ram:0004589c  br 0x00045932
ram:0004589e  LAB_ram_0004589e: mov r26,r15
ram:000458a0  movea 0x50,r29,r13
ram:000458a4  addi 0x4,r13,r14
ram:000458a8  ld.hu 0x0[r14],r12
ram:000458ac  cmp r12,r15
ram:000458ae  bnc 0x000458f2
ram:000458b0  movea 0x58,r29,r11
ram:000458b4  addi 0x34,r11,r28
ram:000458b8  movea 0x58,r29,r10
ram:000458bc  addi 0x68,r10,r24
ram:000458c0  movea 0x50,r29,r16
ram:000458c4  addi 0x2,r16,r17
ram:000458c8  ld.hu 0x0[r17],lp
ram:000458cc  movea 0x50,r29,r14
ram:000458d0  addi 0x4,r14,r15
ram:000458d4  ld.hu 0x0[r15],r27
ram:000458d8  movea 0x1a4,r29,r12
ram:000458dc  addi 0x2,r12,r13
ram:000458e0  ld.h 0x0[r13],r23
ram:000458e4  movea 0x1a4,r29,r10
ram:000458e8  addi 0x4,r10,r11
ram:000458ec  ld.h 0x0[r11],r21
ram:000458f0  br 0x00045932
ram:000458f2  LAB_ram_000458f2: movea 0x58,r29,r17
ram:000458f6  addi 0x68,r17,r28
ram:000458fa  movea 0x58,r29,r16
ram:000458fe  addi 0x9c,r16,r24
ram:00045902  movea 0x50,r29,r14
ram:00045906  addi 0x4,r14,r15
ram:0004590a  ld.hu 0x0[r15],lp
ram:0004590e  movea 0x50,r29,r12
ram:00045912  addi 0x6,r12,r13
ram:00045916  ld.hu 0x0[r13],r27
ram:0004591a  movea 0x1a4,r29,r10
ram:0004591e  addi 0x4,r10,r11
ram:00045922  ld.h 0x0[r11],r23
ram:00045926  movea 0x1a4,r29,r16
ram:0004592a  addi 0x6,r16,r17
ram:0004592e  ld.h 0x0[r17],r21
ram:00045932  LAB_ram_00045932: mov r26,r15
ram:00045934  mov lp,r14
ram:00045936  mov r15,r13
ram:00045938  sub r14,r13
ram:0004593a  movea 0x3e8,r0,r10
ram:0004593e  mov r10,r11
ram:00045940  mul r13,r11,r0
ram:00045944  mov r11,r12
ram:00045946  mov r27,r17
ram:00045948  mov lp,r16
ram:0004594a  mov r17,r15
ram:0004594c  sub r16,r15
ram:0004594e  mov r12,r27
ram:00045950  div r15,r27,r0
ram:00045954  mov r29,r6
ram:00045956  mov r28,r7
ram:00045958  mov r25,r14
ram:0004595a  mov r14,r8
ram:0004595c  movea 0x11,sp,r13
ram:00045960  st.w r13,0x0[sp]
ram:00045964  movea 0x10,sp,r9
ram:00045968  jarl 0x00045d08,lp
ram:0004596c  mov r22,r12
ram:0004596e  addi -0x7fff,r12,r0
ram:00045972  bne 0x00045978
ram:00045974  jr 0x00045b44
ram:00045978  LAB_ram_00045978: mov r23,r11
ram:0004597a  mov r22,r10
ram:0004597c  cmp r10,r11
ram:0004597e  blt 0x00045984
ram:00045980  jr 0x00045b44
ram:00045984  LAB_ram_00045984: mov r21,r17
ram:00045986  mov r22,r16
ram:00045988  cmp r16,r17
ram:0004598a  bgt 0x00045990
ram:0004598c  jr 0x00045b44
ram:00045990  LAB_ram_00045990: mov r23,r15
ram:00045992  mov r25,r14
ram:00045994  cmp r14,r15
ram:00045996  blt 0x0004599c
ram:00045998  jr 0x00045b44
ram:0004599c  LAB_ram_0004599c: mov r21,r13
ram:0004599e  mov r25,r12
ram:000459a0  cmp r12,r13
ram:000459a2  bgt 0x000459a8
ram:000459a4  jr 0x00045b44
ram:000459a8  LAB_ram_000459a8: mov r25,r11
ram:000459aa  mov r22,r10
ram:000459ac  cmp r10,r11
ram:000459ae  bgt 0x000459b8
ram:000459b0  movea 0x3e8,r0,r9
ram:000459b4  jr 0x00045c00
ram:000459b8  LAB_ram_000459b8: mov r23,r17
ram:000459ba  ld.bu 0x10[sp],r14
ram:000459be  mov r14,r15
ram:000459c0  shl 0x2,r15
ram:000459c2  mov r15,r16
ram:000459c4  mov r16,r13
ram:000459c6  add r28,r13
ram:000459c8  ld.h 0x0[r13],r12
ram:000459cc  cmp r12,r17
ram:000459ce  bge 0x00045a6c
ram:000459d0  mov r22,r11
ram:000459d2  ld.bu 0x10[sp],r16
ram:000459d6  mov r16,r17
ram:000459d8  shl 0x2,r17
ram:000459da  mov r17,r10
ram:000459dc  mov r10,r15
ram:000459de  add r28,r15
ram:000459e0  ld.h 0x0[r15],r14
ram:000459e4  cmp r14,r11
ram:000459e6  bge 0x00045a6c
ram:000459e8  mov r22,r13
ram:000459ea  mov r23,r12
ram:000459ec  mov r13,r11
ram:000459ee  sub r12,r11
ram:000459f0  movea 0x3e8,r0,r16
ram:000459f4  mov r16,r17
ram:000459f6  mul r11,r17,r0
ram:000459fa  mov r17,r10
ram:000459fc  ld.bu 0x10[sp],r13
ram:00045a00  mov r13,r14
ram:00045a02  shl 0x2,r14
ram:00045a04  mov r14,r15
ram:00045a06  mov r15,r12
ram:00045a08  add r28,r12
ram:00045a0a  ld.h 0x0[r12],r11
ram:00045a0e  mov r23,r17
ram:00045a10  mov r11,r16
ram:00045a12  sub r17,r16
ram:00045a14  mov r10,r8
ram:00045a16  div r16,r8,r0
ram:00045a1a  ld.bu 0x10[sp],r13
ram:00045a1e  mov r13,r14
ram:00045a20  shl 0x2,r14
ram:00045a22  mov r14,r15
ram:00045a24  mov r15,r12
ram:00045a26  add r28,r12
ram:00045a28  ld.h 0x0[r12],r11
ram:00045a2c  mov r11,r10
ram:00045a2e  mul 0xa,r10,r0
ram:00045a32  mov r10,lp
ram:00045a34  ld.bu 0x10[sp],r15
ram:00045a38  mov r15,r16
ram:00045a3a  shl 0x2,r16
ram:00045a3c  mov r16,r17
ram:00045a3e  mov r17,r14
ram:00045a40  add r28,r14
ram:00045a42  ld.h 0x2[r14],r13
ram:00045a46  mov r13,r11
ram:00045a48  mulu 0x32,r11,r0
ram:00045a4c  mov r11,r9
ram:00045a4e  movea 0x2710,r0,r17
ram:00045a52  mov r17,r10
ram:00045a54  sub r9,r10
ram:00045a56  mov r10,r15
ram:00045a58  mulu r8,r15,r0
ram:00045a5c  mov r15,r16
ram:00045a5e  mov r16,r14
ram:00045a60  movea 0x3e8,r0,r13
ram:00045a64  divu r13,r14,r0
ram:00045a68  add r14,r9
ram:00045a6a  br 0x00045a7a
ram:00045a6c  LAB_ram_00045a6c: mov r22,r12
ram:00045a6e  mov r12,r11
ram:00045a70  mul 0xa,r11,r0
ram:00045a74  mov r11,lp
ram:00045a76  movea 0x2710,r0,r9
ram:00045a7a  LAB_ram_00045a7a: ld.bu 0x11[sp],r16
ram:00045a7e  mov r16,r17
ram:00045a80  shl 0x2,r17
ram:00045a82  mov r17,r10
ram:00045a84  mov r10,r15
ram:00045a86  add r28,r15
ram:00045a88  ld.h 0x0[r15],r14
ram:00045a8c  mov r14,r13
ram:00045a8e  mul 0xa,r13,r0
ram:00045a92  mov r13,r24
ram:00045a94  mov r22,r12
ram:00045a96  mov r23,r11
ram:00045a98  mov r12,r10
ram:00045a9a  sub r11,r10
ram:00045a9c  movea 0x3e8,r0,r15
ram:00045aa0  mov r15,r16
ram:00045aa2  mul r10,r16,r0
ram:00045aa6  mov r16,r17
ram:00045aa8  ld.bu 0x11[sp],r12
ram:00045aac  mov r12,r13
ram:00045aae  shl 0x2,r13
ram:00045ab0  mov r13,r14
ram:00045ab2  mov r14,r11
ram:00045ab4  add r28,r11
ram:00045ab6  ld.h 0x0[r11],r10
ram:00045aba  mov r23,r16
ram:00045abc  mov r10,r15
ram:00045abe  sub r16,r15
ram:00045ac0  div r15,r17,r0
ram:00045ac4  ld.bu 0x11[sp],r12
ram:00045ac8  mov r12,r13
ram:00045aca  shl 0x2,r13
ram:00045acc  mov r13,r14
ram:00045ace  mov r14,r11
ram:00045ad0  add r28,r11
ram:00045ad2  ld.h 0x2[r11],r10
ram:00045ad6  mov r10,r16
ram:00045ad8  mulu 0x32,r16,r0
ram:00045adc  movea 0x2710,r0,r14
ram:00045ae0  mov r14,r15
ram:00045ae2  sub r16,r15
ram:00045ae4  mov r15,r12
ram:00045ae6  mulu r17,r12,r0
ram:00045aea  mov r12,r13
ram:00045aec  mov r13,r11
ram:00045aee  movea 0x3e8,r0,r10
ram:00045af2  divu r10,r11,r0
ram:00045af6  add r11,r16
ram:00045af8  cmp r24,lp
ram:00045afa  bne 0x00045b0c
ram:00045afc  mov r9,r17
ram:00045afe  mov 0xa,r16
ram:00045b00  divu r16,r17,r0
ram:00045b04  mov r17,r15
ram:00045b06  zxh r15
ram:00045b08  mov r15,r9
ram:00045b0a  br 0x00045c00
ram:00045b0c  LAB_ram_00045b0c: mov r9,r14
ram:00045b0e  sub r16,r14
ram:00045b10  mov r25,r13
ram:00045b12  mov r13,r11
ram:00045b14  mul 0xa,r11,r0
ram:00045b18  mov r11,r12
ram:00045b1a  mov r12,r10
ram:00045b1c  sub lp,r10
ram:00045b1e  mov r14,r16
ram:00045b20  mulu r10,r16,r0
ram:00045b24  mov r16,r17
ram:00045b26  mov r24,r15
ram:00045b28  sub lp,r15
ram:00045b2a  mov r17,r14
ram:00045b2c  divu r15,r14,r0
ram:00045b30  mov r9,r13
ram:00045b32  sub r14,r13
ram:00045b34  mov r13,r12
ram:00045b36  mov 0xa,r11
ram:00045b38  divu r11,r12,r0
ram:00045b3c  mov r12,r10
ram:00045b3e  zxh r10
ram:00045b40  mov r10,r9
ram:00045b42  br 0x00045c00
ram:00045b44  LAB_ram_00045b44: ld.bu 0x10[sp],r15
ram:00045b48  mov r15,r16
ram:00045b4a  shl 0x2,r16
ram:00045b4c  mov r16,r17
ram:00045b4e  mov r17,r14
ram:00045b50  add r28,r14
ram:00045b52  ld.h 0x2[r14],r13
ram:00045b56  mov r13,r11
ram:00045b58  mulu 0x32,r11,r0
ram:00045b5c  mov r11,r23
ram:00045b5e  ld.bu 0x11[sp],r16
ram:00045b62  mov r16,r17
ram:00045b64  shl 0x2,r17
ram:00045b66  mov r17,r10
ram:00045b68  mov r10,r15
ram:00045b6a  add r28,r15
ram:00045b6c  ld.h 0x2[r15],r14
ram:00045b70  mov r14,r12
ram:00045b72  mulu 0x32,r12,r0
ram:00045b76  mov r12,r22
ram:00045b78  ld.bu 0x10[sp],r17
ram:00045b7c  mov r17,r10
ram:00045b7e  shl 0x2,r10
ram:00045b80  mov r10,r11
ram:00045b82  mov r11,r16
ram:00045b84  add r24,r16
ram:00045b86  ld.h 0x2[r16],r15
ram:00045b8a  mov r15,r13
ram:00045b8c  mulu 0x32,r13,r0
ram:00045b90  mov r13,r21
ram:00045b92  ld.bu 0x11[sp],r10
ram:00045b96  mov r10,r11
ram:00045b98  shl 0x2,r11
ram:00045b9a  mov r11,r12
ram:00045b9c  mov r12,r17
ram:00045b9e  add r24,r17
ram:00045ba0  ld.h 0x2[r17],r16
ram:00045ba4  mov r16,r14
ram:00045ba6  mulu 0x32,r14,r0
ram:00045baa  mov r14,r20
ram:00045bac  ld.bu 0x10[sp],r11
ram:00045bb0  mov r11,r12
ram:00045bb2  shl 0x2,r12
ram:00045bb4  mov r12,r13
ram:00045bb6  mov r13,r10
ram:00045bb8  add r28,r10
ram:00045bba  ld.h 0x0[r10],r17
ram:00045bbe  mov r17,r16
ram:00045bc0  mul 0xa,r16,r0
ram:00045bc4  mov r16,lp
ram:00045bc6  ld.bu 0x11[sp],r13
ram:00045bca  mov r13,r14
ram:00045bcc  shl 0x2,r14
ram:00045bce  mov r14,r15
ram:00045bd0  mov r15,r12
ram:00045bd2  add r28,r12
ram:00045bd4  ld.h 0x0[r12],r11
ram:00045bd8  mov r11,r10
ram:00045bda  mul 0xa,r10,r0
ram:00045bde  mov r10,r24
ram:00045be0  mov r29,r6
ram:00045be2  mov lp,r7
ram:00045be4  mov r24,r8
ram:00045be6  mov r23,r9
ram:00045be8  st.w r22,0x0[sp]
ram:00045bec  st.w r21,0x4[sp]
ram:00045bf0  st.w r20,0x8[sp]
ram:00045bf4  st.w r27,0xc[sp]
ram:00045bf8  jarl 0x00045d82,lp
ram:00045bfc  mov r10,r11
ram:00045bfe  mov r11,r9
ram:00045c00  LAB_ram_00045c00: mov r9,r17
ram:00045c02  addi -0x3e9,r17,r0
ram:00045c06  bnc 0x00045c0c
ram:00045c08  movea 0x3e8,r0,r9
ram:00045c0c  LAB_ram_00045c0c: movea 0x9f6,r0,r14
ram:00045c10  mov r14,r15
ram:00045c12  mul r26,r15,r0
ram:00045c16  mov r15,r16
ram:00045c18  movea 0x3e8,r0,r12
ram:00045c1c  mov r16,r13
ram:00045c1e  divh r12,r13
ram:00045c20  addi 0x5,r13,r11
ram:00045c24  mov 0xa,r17
ram:00045c26  mov r11,r10
ram:00045c28  divh r17,r10
ram:00045c2a  movea 0x9f6,r0,r14
ram:00045c2e  mov r14,r15
ram:00045c30  mul r9,r15,r0
ram:00045c34  mov r15,r16
ram:00045c36  movea 0x3e8,r0,r12
ram:00045c3a  mov r16,r13
ram:00045c3c  divh r12,r13
ram:00045c3e  addi 0x5,r13,r11
ram:00045c42  mov 0xa,r16
ram:00045c44  mov r11,r17
ram:00045c46  divh r16,r17
ram:00045c48  cmp r17,r10
ram:00045c4a  be 0x00045c54
ram:00045c4c  mov 0x4,r15
ram:00045c4e  st.w r15,0x19c[r29]
ram:00045c52  br 0x00045c58
ram:00045c54  LAB_ram_00045c54: st.w r0,0x19c[r29]
ram:00045c58  LAB_ram_00045c58: mov r9,r14
ram:00045c5a  mov r14,r11
ram:00045c5c  zxh r11
ram:00045c5e  mov r11,r10
ram:00045c60  ld.w 0x3c[sp],lp
ram:00045c64  ld.w 0x14[sp],r29
ram:00045c68  ld.w 0x18[sp],r28
ram:00045c6c  ld.w 0x1c[sp],r27
ram:00045c70  ld.w 0x20[sp],r26
ram:00045c74  ld.w 0x24[sp],r25
ram:00045c78  ld.w 0x28[sp],r24
ram:00045c7c  ld.w 0x2c[sp],r23
ram:00045c80  ld.w 0x30[sp],r22
ram:00045c84  ld.w 0x34[sp],r21
ram:00045c88  ld.w 0x38[sp],r20
ram:00045c8c  addi 0x40,sp,sp
ram:00045c90  jmp [lp]
*/
