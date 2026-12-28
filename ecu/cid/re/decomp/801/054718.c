// CList_HandleData @ ram:00054718  (980 bytes)

/* 30 data set (total-1, cursor, count, start), 31 preview, 32 change of loaded entries, 33 throw
   everything away and start again. A data set at another position than asked for is ignored */

ushort CList_HandleData(int param_1,int param_2,ushort param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  byte bVar11;
  byte *pbVar12;
  uint auStack_3c [2];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (param_4 < 0x30) {
    return 0;
  }
  if (param_4 != 0x30) {
    if (param_4 < 0x32) {
      bVar9 = *(byte *)(param_2 + 2);
      bVar11 = *(byte *)(param_1 + 0x1d9);
      bVar9 = bVar9 * (bVar9 <= bVar11) + bVar11 * (bVar9 > bVar11);
      ListRange_Restart(param_1 + 0x80c,0,bVar9);
      ListRange_Grow(param_1 + 0x80c,bVar9,1);
      log_begin_module(DAT_ram_01080410,8);
      log_printf("DAH_WODTYPE_LIST_PREVIEW_DATASET\r\n");
      pbVar12 = (byte *)(param_2 + 3);
      for (bVar11 = 0; bVar11 < bVar9; bVar11 = bVar11 + 1) {
        *pbVar12 = *pbVar12 & 0x77;
        pbVar12[1] = pbVar12[1] & 0xfe;
        uVar8 = (uint)pbVar12[2] * 2 + 3 & 0xff;
        ListRange_Set(param_1 + 0x80c,pbVar12,uVar8,bVar11);
        pbVar12 = pbVar12 + uVar8;
      }
      *(undefined1 *)(param_1 + 0x914) = 1;
      CList_Refresh(param_1);
      return param_3;
    }
    if (param_4 != 0x32) {
      if (param_4 == 0x33) {
        log_begin_module(DAT_ram_01080410,8);
        log_printf("DAH_WODTYPE_LIST_FULL_UPDATE\r\n");
        *(undefined1 *)(param_1 + 0x918) = 0;
        *(undefined1 *)(param_1 + 0x919) = 1;
        ListRange_Clear(param_1 + 0x704);
        CList_Report(param_1,0x92);
        return param_3;
      }
      return 0;
    }
  }
  log_begin_module(DAT_ram_01080410,8);
  log_printf("DATASET/DELTA_UPDATE");
  if (7 < param_3) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x808);
    uVar6 = 0xffff;
    if (param_4 == 0x30) {
      uVar8 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3)) + 1 & 0xffff;
      uVar6 = CONCAT11(*(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5));
    }
    if (uVar8 != 0) {
      uVar7 = (uint)*(byte *)(param_2 + 6);
      uVar10 = (uint)CONCAT11(*(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8));
      log_begin_module(DAT_ram_01080410,8);
      pcVar4 = "LIST_DELTA_UPDATE";
      if (param_4 == 0x30) {
        pcVar4 = "LIST_DATASET";
      }
      log_printf("%s: startpos=%d, nrItems=%d\r\n",pcVar4,uVar10,uVar7);
      iVar5 = CList_CheckRecords(param_1,param_2,uVar7,param_3);
      if ((iVar5 != 0) && (uVar7 + uVar10 <= uVar8)) {
        CScrollBar_SetTotal(param_1 + 0x7c,uVar8);
        ListView_SetTotal(param_1 + 0x6ec,uVar8);
        ListRange_SetTotal(param_1 + 0x704,uVar8);
        bVar2 = false;
        if (param_4 == 0x30) {
          if ((*(char *)(param_1 + 0x918) == '\0') || (uVar10 == *(ushort *)(param_1 + 0x932))) {
            if ((*(short *)(param_1 + 0x706) == *(short *)(param_1 + 0x704)) ||
               ((*(char *)(param_1 + 0x918) == '\0' ||
                (iVar5 = ListRange_Extend(param_1 + 0x704,uVar10,uVar7), iVar5 == 0)))) {
              bVar2 = true;
              *(undefined1 *)(param_1 + 0x919) = 1;
              ListRange_Restart(param_1 + 0x704,uVar10,*(undefined2 *)(param_1 + 0x6f4));
              ListRange_Grow(param_1 + 0x704,uVar7,1);
              *(undefined1 *)(param_1 + 0x914) = 1;
              *(undefined1 *)(param_1 + 0x918) = 1;
              ListView_SetTop(param_1 + 0x6ec,uVar10);
              *(undefined2 *)(param_1 + 0x932) = 0xffff;
              uVar3 = DAT_ram_01080410;
              *(undefined1 *)(param_1 + 0x934) = 0xff;
              log_begin_module(uVar3,8);
              log_printf("InitCache()\r\n");
            }
          }
          else {
            log_begin_module(DAT_ram_01080410,2);
            log_printf("Skipping erroneus list data (wrong start index %d)",uVar10);
            *(undefined2 *)(param_1 + 0x932) = 0xffff;
          }
        }
        else if (((param_4 != 0x32) || (*(short *)(param_1 + 0x706) == *(short *)(param_1 + 0x704)))
                || (*(char *)(param_1 + 0x918) == '\0')) {
          log_begin_module(DAT_ram_01080410,8);
          log_printf("Drop frame\r\n");
          return param_3;
        }
        CList_StoreEntries(param_1,param_2,param_4,uVar10,uVar7);
        cputime_now(&uStack_34);
        cputime_diff(auStack_3c,g_display_last_kick,DAT_ram_0108087c,uStack_34,uStack_30);
        if (4 < auStack_3c[0]) {
          os_schedule();
          g_display_last_kick = uStack_34;
          DAT_ram_0108087c = uStack_30;
        }
        bVar1 = false;
        if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
          bVar1 = true;
        }
        if ((!bVar1) && ((iVar5 = ListView_SetCursor(param_1 + 0x6ec,uVar6), iVar5 != 0 || (bVar2)))
           ) {
          CList_RestartRest(param_1);
        }
        CList_MarkIfVisible(param_1,uVar10,uVar7);
        CList_Refresh(param_1);
        if (param_4 == 0x30) {
          TimerObj_stop(&DAT_ram_010a9094);
          CList_Prefetch(param_1);
          return param_3;
        }
        return param_3;
      }
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00054718  addi -0x40,sp,sp
ram:0005471c  st.w lp,0x3c[sp]
ram:00054720  st.w r20,0x38[sp]
ram:00054724  st.w r21,0x34[sp]
ram:00054728  st.w r22,0x30[sp]
ram:0005472c  st.w r23,0x2c[sp]
ram:00054730  st.w r24,0x28[sp]
ram:00054734  st.w r25,0x24[sp]
ram:00054738  st.w r26,0x20[sp]
ram:0005473c  st.w r27,0x1c[sp]
ram:00054740  st.w r28,0x18[sp]
ram:00054744  st.w r29,0x14[sp]
ram:00054748  mov r6,r29
ram:0005474a  mov r7,r27
ram:0005474c  mov r8,r24
ram:0005474e  zxh r24
ram:00054750  mov r9,r28
ram:00054752  ori 0xffff,r0,r20
ram:00054756  mov 0x1080410,r22
ram:0005475c  mov 0x0,r26
ram:0005475e  addi -0x30,r28,r0
ram:00054762  bc 0x00054768
ram:00054764  jr 0x00054ab6
ram:00054768  LAB_ram_00054768: be 0x00054784
ram:0005476a  addi -0x32,r28,r0
ram:0005476e  bc 0x00054774
ram:00054770  jr 0x000549f4
ram:00054774  LAB_ram_00054774: be 0x00054784
ram:00054776  addi -0x33,r28,r0
ram:0005477a  bne 0x00054780
ram:0005477c  jr 0x00054a84
ram:00054780  LAB_ram_00054780: jr 0x00054ab6
ram:00054784  LAB_ram_00054784: ld.w 0x0[r22],r6
ram:00054788  mov 0x8,r7
ram:0005478a  jarl 0x0002e1d4,lp
ram:0005478e  mov 0xc91f0,r6
ram:00054794  jarl 0x0002e230,lp
ram:00054798  cmp 0x8,r24
ram:0005479a  bnc 0x000547a0
ram:0005479c  jr 0x00054ab6
ram:000547a0  LAB_ram_000547a0: ld.hu 0x808[r29],r25
ram:000547a4  ori 0xffff,r0,r21
ram:000547a8  addi -0x30,r28,r0
ram:000547ac  bne 0x000547d0
ram:000547ae  ld.bu 0x2[r27],r16
ram:000547b2  ld.bu 0x3[r27],r14
ram:000547b6  ld.bu 0x4[r27],r12
ram:000547ba  ld.bu 0x5[r27],r10
ram:000547be  shl 0x8,r16
ram:000547c0  or r16,r14
ram:000547c2  addi 0x1,r14,r25
ram:000547c6  zxh r25
ram:000547c8  shl 0x8,r12
ram:000547ca  or r12,r10
ram:000547cc  mov r10,r21
ram:000547ce  zxh r21
ram:000547d0  LAB_ram_000547d0: cmp r0,r25
ram:000547d2  be 0x00054828
ram:000547d4  ld.bu 0x7[r27],r15
ram:000547d8  ld.bu 0x6[r27],r23
ram:000547dc  ld.bu 0x8[r27],r26
ram:000547e0  ld.w 0x0[r22],r6
ram:000547e4  shl 0x8,r15
ram:000547e6  mov 0x8,r7
ram:000547e8  or r15,r26
ram:000547ea  zxh r26
ram:000547ec  jarl 0x0002e1d4,lp
ram:000547f0  mov 0xc91cc,r7
ram:000547f6  addi -0x30,r28,r0
ram:000547fa  bne 0x00054802
ram:000547fc  mov 0xc9208,r7
ram:00054802  LAB_ram_00054802: mov r26,r8
ram:00054804  mov r23,r9
ram:00054806  mov 0xc91ac,r6
ram:0005480c  jarl 0x0002e230,lp
ram:00054810  mov r29,r6
ram:00054812  mov r27,r7
ram:00054814  mov r23,r8
ram:00054816  mov r24,r9
ram:00054818  jarl 0x000539ca,lp
ram:0005481c  cmp r0,r10
ram:0005481e  be 0x00054828
ram:00054820  mov r23,r13
ram:00054822  add r26,r13
ram:00054824  cmp r25,r13
ram:00054826  ble 0x0005482e
ram:00054828  LAB_ram_00054828: mov 0x0,r10
ram:0005482a  jr 0x00054aba
ram:0005482e  LAB_ram_0005482e: movea 0x7c,r29,r6
ram:00054832  mov r25,r7
ram:00054834  jarl 0x00052e36,lp
ram:00054838  movea 0x6ec,r29,r6
ram:0005483c  mov r25,r7
ram:0005483e  jarl 0x000524c8,lp
ram:00054842  movea 0x704,r29,r6
ram:00054846  mov r25,r7
ram:00054848  jarl 0x00051ef0,lp
ram:0005484c  mov 0x0,r25
ram:0005484e  addi -0x30,r28,r0
ram:00054852  bne 0x000548fe
ram:00054854  ld.bu 0x918[r29],r12
ram:00054858  cmp r0,r12
ram:0005485a  be 0x00054880
ram:0005485c  ld.hu 0x932[r29],r13
ram:00054860  cmp r13,r26
ram:00054862  be 0x00054880
ram:00054864  ld.w 0x0[r22],r6
ram:00054868  mov 0x2,r7
ram:0005486a  jarl 0x0002e1d4,lp
ram:0005486e  mov r26,r7
ram:00054870  mov 0xc9218,r6
ram:00054876  jarl 0x0002e230,lp
ram:0005487a  st.h r20,0x932[r29]
ram:0005487e  br 0x00054938
ram:00054880  LAB_ram_00054880: ld.hu 0x704[r29],r10
ram:00054884  ld.hu 0x706[r29],r11
ram:00054888  sub r10,r11
ram:0005488a  zxh r11
ram:0005488c  cmp r0,r11
ram:0005488e  be 0x000548a4
ram:00054890  cmp r0,r12
ram:00054892  be 0x000548a4
ram:00054894  movea 0x704,r29,r6
ram:00054898  mov r26,r7
ram:0005489a  mov r23,r8
ram:0005489c  jarl 0x00052108,lp
ram:000548a0  cmp r0,r10
ram:000548a2  bne 0x00054938
ram:000548a4  LAB_ram_000548a4: addi -0x30,r28,r0
ram:000548a8  bne 0x000548fe
ram:000548aa  mov 0x1,r25
ram:000548ac  ld.hu 0x6f4[r29],r8
ram:000548b0  st.b r25,0x919[r29]
ram:000548b4  movea 0x704,r29,r6
ram:000548b8  mov r26,r7
ram:000548ba  jarl 0x00051fa8,lp
ram:000548be  movea 0x704,r29,r6
ram:000548c2  mov r23,r7
ram:000548c4  mov 0x1,r8
ram:000548c6  jarl 0x00051fea,lp
ram:000548ca  st.b r25,0x914[r29]
ram:000548ce  st.b r25,0x918[r29]
ram:000548d2  movea 0x6ec,r29,r6
ram:000548d6  mov r26,r7
ram:000548d8  jarl 0x00052822,lp
ram:000548dc  st.h r20,0x932[r29]
ram:000548e0  ld.w 0x0[r22],r6
ram:000548e4  movea 0xff,r0,r10
ram:000548e8  st.b r10,0x934[r29]
ram:000548ec  mov 0x8,r7
ram:000548ee  jarl 0x0002e1d4,lp
ram:000548f2  mov 0xc91e0,r6
ram:000548f8  jarl 0x0002e230,lp
ram:000548fc  br 0x00054938
ram:000548fe  LAB_ram_000548fe: addi -0x32,r28,r0
ram:00054902  bne 0x0005491c
ram:00054904  ld.hu 0x704[r29],r16
ram:00054908  ld.hu 0x706[r29],r17
ram:0005490c  sub r16,r17
ram:0005490e  zxh r17
ram:00054910  cmp r0,r17
ram:00054912  be 0x0005491c
ram:00054914  ld.bu 0x918[r29],r12
ram:00054918  cmp r0,r12
ram:0005491a  bne 0x00054938
ram:0005491c  LAB_ram_0005491c: ld.w 0x0[r22],r6
ram:00054920  mov 0x8,r7
ram:00054922  jarl 0x0002e1d4,lp
ram:00054926  mov 0xc924c,r6
ram:0005492c  jarl 0x0002e230,lp
ram:00054930  mov r24,r10
ram:00054932  zxh r10
ram:00054934  jr 0x00054aba
ram:00054938  LAB_ram_00054938: mov r29,r6
ram:0005493a  mov r27,r7
ram:0005493c  mov r28,r8
ram:0005493e  mov r26,r9
ram:00054940  st.w r23,0x0[sp]
ram:00054944  jarl 0x000538b2,lp
ram:00054948  movea 0xc,sp,r6
ram:0005494c  jarl 0x000385d0,lp
ram:00054950  movhi 0x108,r0,r10
ram:00054954  ld.w 0x878[r10],r7
ram:00054958  ld.w 0x10[sp],r15
ram:0005495c  movea 0x878,r10,r10
ram:00054960  ld.w 0x4[r10],r8
ram:00054964  ld.w 0xc[sp],r9
ram:00054968  movea 0x4,sp,r6
ram:0005496c  st.w r15,0x0[sp]
ram:00054970  jarl 0x0003864a,lp
ram:00054974  ld.w 0x4[sp],r14
ram:00054978  cmp 0x5,r14
ram:0005497a  bc 0x00054998
ram:0005497c  jarl 0x00008ac0,lp
ram:00054980  ld.w 0xc[sp],r11
ram:00054984  movhi 0x108,r0,r12
ram:00054988  st.w r11,0x878[r12]
ram:0005498c  ld.w 0x10[sp],r10
ram:00054990  movea 0x878,r12,r12
ram:00054994  st.w r10,0x4[r12]
ram:00054998  LAB_ram_00054998: ld.bu 0xd7[r29],r17
ram:0005499c  mov 0x0,r10
ram:0005499e  cmp r0,r17
ram:000549a0  bne 0x000549ac
ram:000549a2  ld.bu 0x6fe[r29],r16
ram:000549a6  cmp r0,r16
ram:000549a8  be 0x000549ac
ram:000549aa  mov 0x1,r10
ram:000549ac  LAB_ram_000549ac: zxb r10
ram:000549ae  cmp r0,r10
ram:000549b0  bne 0x000549ca
ram:000549b2  movea 0x6ec,r29,r6
ram:000549b6  mov r21,r7
ram:000549b8  jarl 0x00052704,lp
ram:000549bc  cmp r0,r10
ram:000549be  bne 0x000549c4
ram:000549c0  cmp r0,r25
ram:000549c2  be 0x000549ca
ram:000549c4  LAB_ram_000549c4: mov r29,r6
ram:000549c6  jarl 0x00053846,lp
ram:000549ca  LAB_ram_000549ca: mov r29,r6
ram:000549cc  mov r26,r7
ram:000549ce  mov r23,r8
ram:000549d0  jarl 0x00053892,lp
ram:000549d4  mov r29,r6
ram:000549d6  jarl 0x00053b96,lp
ram:000549da  addi -0x30,r28,r0
ram:000549de  bne 0x000549f0
ram:000549e0  mov 0x10a9094,r6
ram:000549e6  jarl 0x0003859e,lp
ram:000549ea  mov r29,r6
ram:000549ec  jarl 0x00053a4c,lp
ram:000549f0  LAB_ram_000549f0: mov r24,r26
ram:000549f2  br 0x00054ab6
ram:000549f4  LAB_ram_000549f4: ld.bu 0x2[r27],r16
ram:000549f8  ld.bu 0x1d9[r29],r15
ram:000549fc  movea 0x80c,r29,r6
ram:00054a00  mov 0x0,r7
ram:00054a02  cmp r16,r15
ram:00054a04  cmovge r16,r15,r26
ram:00054a08  zxb r26
ram:00054a0a  mov r26,r8
ram:00054a0c  jarl 0x00051fa8,lp
ram:00054a10  movea 0x80c,r29,r6
ram:00054a14  mov r26,r7
ram:00054a16  mov 0x1,r8
ram:00054a18  jarl 0x00051fea,lp
ram:00054a1c  ld.w 0x0[r22],r6
ram:00054a20  mov 0x8,r7
ram:00054a22  jarl 0x0002e1d4,lp
ram:00054a26  mov 0xc925c,r6
ram:00054a2c  jarl 0x0002e230,lp
ram:00054a30  addi 0x3,r27,r28
ram:00054a34  mov 0x0,r27
ram:00054a36  br 0x00054a70
ram:00054a38  LAB_ram_00054a38: ld.bu 0x0[r28],r11
ram:00054a3c  ld.bu 0x1[r28],r10
ram:00054a40  ld.bu 0x2[r28],r15
ram:00054a44  movea 0x80c,r29,r6
ram:00054a48  andi 0x77,r11,r11
ram:00054a4c  st.b r11,0x0[r28]
ram:00054a50  andi 0xfe,r10,r10
ram:00054a54  st.b r10,0x1[r28]
ram:00054a58  mov r28,r7
ram:00054a5a  shl 0x1,r15
ram:00054a5c  addi 0x3,r15,r25
ram:00054a60  zxb r25
ram:00054a62  mov r25,r8
ram:00054a64  mov r27,r9
ram:00054a66  jarl 0x00051f60,lp
ram:00054a6a  add r25,r28
ram:00054a6c  add 0x1,r27
ram:00054a6e  zxb r27
ram:00054a70  LAB_ram_00054a70: cmp r26,r27
ram:00054a72  bc 0x00054a38
ram:00054a74  mov r24,r26
ram:00054a76  mov 0x1,r16
ram:00054a78  st.b r16,0x914[r29]
ram:00054a7c  mov r29,r6
ram:00054a7e  jarl 0x00053b96,lp
ram:00054a82  br 0x00054ab6
ram:00054a84  LAB_ram_00054a84: ld.w 0x0[r22],r6
ram:00054a88  mov 0x8,r7
ram:00054a8a  jarl 0x0002e1d4,lp
ram:00054a8e  mov 0xc9280,r6
ram:00054a94  jarl 0x0002e230,lp
ram:00054a98  st.b r0,0x918[r29]
ram:00054a9c  mov 0x1,r15
ram:00054a9e  st.b r15,0x919[r29]
ram:00054aa2  movea 0x704,r29,r6
ram:00054aa6  jarl 0x00051f9e,lp
ram:00054aaa  mov r29,r6
ram:00054aac  movea 0x92,r0,r7
ram:00054ab0  jarl 0x00053674,lp
ram:00054ab4  mov r24,r26
ram:00054ab6  LAB_ram_00054ab6: mov r26,r10
ram:00054ab8  zxh r10
ram:00054aba  LAB_ram_00054aba: ld.w 0x38[sp],r20
ram:00054abe  ld.w 0x34[sp],r21
ram:00054ac2  ld.w 0x30[sp],r22
ram:00054ac6  ld.w 0x2c[sp],r23
ram:00054aca  ld.w 0x28[sp],r24
ram:00054ace  ld.w 0x24[sp],r25
ram:00054ad2  ld.w 0x20[sp],r26
ram:00054ad6  ld.w 0x1c[sp],r27
ram:00054ada  ld.w 0x18[sp],r28
ram:00054ade  ld.w 0x14[sp],r29
ram:00054ae2  ld.w 0x3c[sp],lp
ram:00054ae6  addi 0x40,sp,sp
ram:00054aea  jmp [lp]
*/
