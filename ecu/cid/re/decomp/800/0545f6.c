// CList_HandleData @ ram:000545f6  (980 bytes)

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
          TimerObj_stop(&DAT_ram_010a8f68);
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
ram:000545f6  addi -0x40,sp,sp
ram:000545fa  st.w lp,0x3c[sp]
ram:000545fe  st.w r20,0x38[sp]
ram:00054602  st.w r21,0x34[sp]
ram:00054606  st.w r22,0x30[sp]
ram:0005460a  st.w r23,0x2c[sp]
ram:0005460e  st.w r24,0x28[sp]
ram:00054612  st.w r25,0x24[sp]
ram:00054616  st.w r26,0x20[sp]
ram:0005461a  st.w r27,0x1c[sp]
ram:0005461e  st.w r28,0x18[sp]
ram:00054622  st.w r29,0x14[sp]
ram:00054626  mov r6,r29
ram:00054628  mov r7,r27
ram:0005462a  mov r8,r24
ram:0005462c  zxh r24
ram:0005462e  mov r9,r28
ram:00054630  ori 0xffff,r0,r20
ram:00054634  mov 0x1080410,r22
ram:0005463a  mov 0x0,r26
ram:0005463c  addi -0x30,r28,r0
ram:00054640  bc 0x00054646
ram:00054642  jr 0x00054994
ram:00054646  LAB_ram_00054646: be 0x00054662
ram:00054648  addi -0x32,r28,r0
ram:0005464c  bc 0x00054652
ram:0005464e  jr 0x000548d2
ram:00054652  LAB_ram_00054652: be 0x00054662
ram:00054654  addi -0x33,r28,r0
ram:00054658  bne 0x0005465e
ram:0005465a  jr 0x00054962
ram:0005465e  LAB_ram_0005465e: jr 0x00054994
ram:00054662  LAB_ram_00054662: ld.w 0x0[r22],r6
ram:00054666  mov 0x8,r7
ram:00054668  jarl 0x0002e1c2,lp
ram:0005466c  mov 0xc82b4,r6
ram:00054672  jarl 0x0002e21e,lp
ram:00054676  cmp 0x8,r24
ram:00054678  bnc 0x0005467e
ram:0005467a  jr 0x00054994
ram:0005467e  LAB_ram_0005467e: ld.hu 0x808[r29],r25
ram:00054682  ori 0xffff,r0,r21
ram:00054686  addi -0x30,r28,r0
ram:0005468a  bne 0x000546ae
ram:0005468c  ld.bu 0x2[r27],r16
ram:00054690  ld.bu 0x3[r27],r14
ram:00054694  ld.bu 0x4[r27],r12
ram:00054698  ld.bu 0x5[r27],r10
ram:0005469c  shl 0x8,r16
ram:0005469e  or r16,r14
ram:000546a0  addi 0x1,r14,r25
ram:000546a4  zxh r25
ram:000546a6  shl 0x8,r12
ram:000546a8  or r12,r10
ram:000546aa  mov r10,r21
ram:000546ac  zxh r21
ram:000546ae  LAB_ram_000546ae: cmp r0,r25
ram:000546b0  be 0x00054706
ram:000546b2  ld.bu 0x7[r27],r15
ram:000546b6  ld.bu 0x6[r27],r23
ram:000546ba  ld.bu 0x8[r27],r26
ram:000546be  ld.w 0x0[r22],r6
ram:000546c2  shl 0x8,r15
ram:000546c4  mov 0x8,r7
ram:000546c6  or r15,r26
ram:000546c8  zxh r26
ram:000546ca  jarl 0x0002e1c2,lp
ram:000546ce  mov 0xc8290,r7
ram:000546d4  addi -0x30,r28,r0
ram:000546d8  bne 0x000546e0
ram:000546da  mov 0xc82cc,r7
ram:000546e0  LAB_ram_000546e0: mov r26,r8
ram:000546e2  mov r23,r9
ram:000546e4  mov 0xc8270,r6
ram:000546ea  jarl 0x0002e21e,lp
ram:000546ee  mov r29,r6
ram:000546f0  mov r27,r7
ram:000546f2  mov r23,r8
ram:000546f4  mov r24,r9
ram:000546f6  jarl 0x000538a8,lp
ram:000546fa  cmp r0,r10
ram:000546fc  be 0x00054706
ram:000546fe  mov r23,r13
ram:00054700  add r26,r13
ram:00054702  cmp r25,r13
ram:00054704  ble 0x0005470c
ram:00054706  LAB_ram_00054706: mov 0x0,r10
ram:00054708  jr 0x00054998
ram:0005470c  LAB_ram_0005470c: movea 0x7c,r29,r6
ram:00054710  mov r25,r7
ram:00054712  jarl 0x00052d14,lp
ram:00054716  movea 0x6ec,r29,r6
ram:0005471a  mov r25,r7
ram:0005471c  jarl 0x000523a6,lp
ram:00054720  movea 0x704,r29,r6
ram:00054724  mov r25,r7
ram:00054726  jarl 0x00051dce,lp
ram:0005472a  mov 0x0,r25
ram:0005472c  addi -0x30,r28,r0
ram:00054730  bne 0x000547dc
ram:00054732  ld.bu 0x918[r29],r12
ram:00054736  cmp r0,r12
ram:00054738  be 0x0005475e
ram:0005473a  ld.hu 0x932[r29],r13
ram:0005473e  cmp r13,r26
ram:00054740  be 0x0005475e
ram:00054742  ld.w 0x0[r22],r6
ram:00054746  mov 0x2,r7
ram:00054748  jarl 0x0002e1c2,lp
ram:0005474c  mov r26,r7
ram:0005474e  mov 0xc82dc,r6
ram:00054754  jarl 0x0002e21e,lp
ram:00054758  st.h r20,0x932[r29]
ram:0005475c  br 0x00054816
ram:0005475e  LAB_ram_0005475e: ld.hu 0x704[r29],r10
ram:00054762  ld.hu 0x706[r29],r11
ram:00054766  sub r10,r11
ram:00054768  zxh r11
ram:0005476a  cmp r0,r11
ram:0005476c  be 0x00054782
ram:0005476e  cmp r0,r12
ram:00054770  be 0x00054782
ram:00054772  movea 0x704,r29,r6
ram:00054776  mov r26,r7
ram:00054778  mov r23,r8
ram:0005477a  jarl 0x00051fe6,lp
ram:0005477e  cmp r0,r10
ram:00054780  bne 0x00054816
ram:00054782  LAB_ram_00054782: addi -0x30,r28,r0
ram:00054786  bne 0x000547dc
ram:00054788  mov 0x1,r25
ram:0005478a  ld.hu 0x6f4[r29],r8
ram:0005478e  st.b r25,0x919[r29]
ram:00054792  movea 0x704,r29,r6
ram:00054796  mov r26,r7
ram:00054798  jarl 0x00051e86,lp
ram:0005479c  movea 0x704,r29,r6
ram:000547a0  mov r23,r7
ram:000547a2  mov 0x1,r8
ram:000547a4  jarl 0x00051ec8,lp
ram:000547a8  st.b r25,0x914[r29]
ram:000547ac  st.b r25,0x918[r29]
ram:000547b0  movea 0x6ec,r29,r6
ram:000547b4  mov r26,r7
ram:000547b6  jarl 0x00052700,lp
ram:000547ba  st.h r20,0x932[r29]
ram:000547be  ld.w 0x0[r22],r6
ram:000547c2  movea 0xff,r0,r10
ram:000547c6  st.b r10,0x934[r29]
ram:000547ca  mov 0x8,r7
ram:000547cc  jarl 0x0002e1c2,lp
ram:000547d0  mov 0xc82a4,r6
ram:000547d6  jarl 0x0002e21e,lp
ram:000547da  br 0x00054816
ram:000547dc  LAB_ram_000547dc: addi -0x32,r28,r0
ram:000547e0  bne 0x000547fa
ram:000547e2  ld.hu 0x704[r29],r16
ram:000547e6  ld.hu 0x706[r29],r17
ram:000547ea  sub r16,r17
ram:000547ec  zxh r17
ram:000547ee  cmp r0,r17
ram:000547f0  be 0x000547fa
ram:000547f2  ld.bu 0x918[r29],r12
ram:000547f6  cmp r0,r12
ram:000547f8  bne 0x00054816
ram:000547fa  LAB_ram_000547fa: ld.w 0x0[r22],r6
ram:000547fe  mov 0x8,r7
ram:00054800  jarl 0x0002e1c2,lp
ram:00054804  mov 0xc8310,r6
ram:0005480a  jarl 0x0002e21e,lp
ram:0005480e  mov r24,r10
ram:00054810  zxh r10
ram:00054812  jr 0x00054998
ram:00054816  LAB_ram_00054816: mov r29,r6
ram:00054818  mov r27,r7
ram:0005481a  mov r28,r8
ram:0005481c  mov r26,r9
ram:0005481e  st.w r23,0x0[sp]
ram:00054822  jarl 0x00053790,lp
ram:00054826  movea 0xc,sp,r6
ram:0005482a  jarl 0x000385be,lp
ram:0005482e  movhi 0x108,r0,r10
ram:00054832  ld.w 0x878[r10],r7
ram:00054836  ld.w 0x10[sp],r15
ram:0005483a  movea 0x878,r10,r10
ram:0005483e  ld.w 0x4[r10],r8
ram:00054842  ld.w 0xc[sp],r9
ram:00054846  movea 0x4,sp,r6
ram:0005484a  st.w r15,0x0[sp]
ram:0005484e  jarl 0x00038638,lp
ram:00054852  ld.w 0x4[sp],r14
ram:00054856  cmp 0x5,r14
ram:00054858  bc 0x00054876
ram:0005485a  jarl 0x00008ac0,lp
ram:0005485e  ld.w 0xc[sp],r11
ram:00054862  movhi 0x108,r0,r12
ram:00054866  st.w r11,0x878[r12]
ram:0005486a  ld.w 0x10[sp],r10
ram:0005486e  movea 0x878,r12,r12
ram:00054872  st.w r10,0x4[r12]
ram:00054876  LAB_ram_00054876: ld.bu 0xd7[r29],r17
ram:0005487a  mov 0x0,r10
ram:0005487c  cmp r0,r17
ram:0005487e  bne 0x0005488a
ram:00054880  ld.bu 0x6fe[r29],r16
ram:00054884  cmp r0,r16
ram:00054886  be 0x0005488a
ram:00054888  mov 0x1,r10
ram:0005488a  LAB_ram_0005488a: zxb r10
ram:0005488c  cmp r0,r10
ram:0005488e  bne 0x000548a8
ram:00054890  movea 0x6ec,r29,r6
ram:00054894  mov r21,r7
ram:00054896  jarl 0x000525e2,lp
ram:0005489a  cmp r0,r10
ram:0005489c  bne 0x000548a2
ram:0005489e  cmp r0,r25
ram:000548a0  be 0x000548a8
ram:000548a2  LAB_ram_000548a2: mov r29,r6
ram:000548a4  jarl 0x00053724,lp
ram:000548a8  LAB_ram_000548a8: mov r29,r6
ram:000548aa  mov r26,r7
ram:000548ac  mov r23,r8
ram:000548ae  jarl 0x00053770,lp
ram:000548b2  mov r29,r6
ram:000548b4  jarl 0x00053a74,lp
ram:000548b8  addi -0x30,r28,r0
ram:000548bc  bne 0x000548ce
ram:000548be  mov 0x10a8f68,r6
ram:000548c4  jarl 0x0003858c,lp
ram:000548c8  mov r29,r6
ram:000548ca  jarl 0x0005392a,lp
ram:000548ce  LAB_ram_000548ce: mov r24,r26
ram:000548d0  br 0x00054994
ram:000548d2  LAB_ram_000548d2: ld.bu 0x2[r27],r16
ram:000548d6  ld.bu 0x1d9[r29],r15
ram:000548da  movea 0x80c,r29,r6
ram:000548de  mov 0x0,r7
ram:000548e0  cmp r16,r15
ram:000548e2  cmovge r16,r15,r26
ram:000548e6  zxb r26
ram:000548e8  mov r26,r8
ram:000548ea  jarl 0x00051e86,lp
ram:000548ee  movea 0x80c,r29,r6
ram:000548f2  mov r26,r7
ram:000548f4  mov 0x1,r8
ram:000548f6  jarl 0x00051ec8,lp
ram:000548fa  ld.w 0x0[r22],r6
ram:000548fe  mov 0x8,r7
ram:00054900  jarl 0x0002e1c2,lp
ram:00054904  mov 0xc8320,r6
ram:0005490a  jarl 0x0002e21e,lp
ram:0005490e  addi 0x3,r27,r28
ram:00054912  mov 0x0,r27
ram:00054914  br 0x0005494e
ram:00054916  LAB_ram_00054916: ld.bu 0x0[r28],r11
ram:0005491a  ld.bu 0x1[r28],r10
ram:0005491e  ld.bu 0x2[r28],r15
ram:00054922  movea 0x80c,r29,r6
ram:00054926  andi 0x77,r11,r11
ram:0005492a  st.b r11,0x0[r28]
ram:0005492e  andi 0xfe,r10,r10
ram:00054932  st.b r10,0x1[r28]
ram:00054936  mov r28,r7
ram:00054938  shl 0x1,r15
ram:0005493a  addi 0x3,r15,r25
ram:0005493e  zxb r25
ram:00054940  mov r25,r8
ram:00054942  mov r27,r9
ram:00054944  jarl 0x00051e3e,lp
ram:00054948  add r25,r28
ram:0005494a  add 0x1,r27
ram:0005494c  zxb r27
ram:0005494e  LAB_ram_0005494e: cmp r26,r27
ram:00054950  bc 0x00054916
ram:00054952  mov r24,r26
ram:00054954  mov 0x1,r16
ram:00054956  st.b r16,0x914[r29]
ram:0005495a  mov r29,r6
ram:0005495c  jarl 0x00053a74,lp
ram:00054960  br 0x00054994
ram:00054962  LAB_ram_00054962: ld.w 0x0[r22],r6
ram:00054966  mov 0x8,r7
ram:00054968  jarl 0x0002e1c2,lp
ram:0005496c  mov 0xc8344,r6
ram:00054972  jarl 0x0002e21e,lp
ram:00054976  st.b r0,0x918[r29]
ram:0005497a  mov 0x1,r15
ram:0005497c  st.b r15,0x919[r29]
ram:00054980  movea 0x704,r29,r6
ram:00054984  jarl 0x00051e7c,lp
ram:00054988  mov r29,r6
ram:0005498a  movea 0x92,r0,r7
ram:0005498e  jarl 0x00053552,lp
ram:00054992  mov r24,r26
ram:00054994  LAB_ram_00054994: mov r26,r10
ram:00054996  zxh r10
ram:00054998  LAB_ram_00054998: ld.w 0x38[sp],r20
ram:0005499c  ld.w 0x34[sp],r21
ram:000549a0  ld.w 0x30[sp],r22
ram:000549a4  ld.w 0x2c[sp],r23
ram:000549a8  ld.w 0x28[sp],r24
ram:000549ac  ld.w 0x24[sp],r25
ram:000549b0  ld.w 0x20[sp],r26
ram:000549b4  ld.w 0x1c[sp],r27
ram:000549b8  ld.w 0x18[sp],r28
ram:000549bc  ld.w 0x14[sp],r29
ram:000549c0  ld.w 0x3c[sp],lp
ram:000549c4  addi 0x40,sp,sp
ram:000549c8  jmp [lp]
*/
