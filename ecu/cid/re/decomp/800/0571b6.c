// CNaviPictogram_OnPaint @ ram:000571b6  (678 bytes)

/* draws itself */

undefined4 CNaviPictogram_OnPaint(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_24 [2];
  short sStack_22;
  undefined2 uStack_1e;
  
  uStack_1e = 0;
  iVar3 = CNaviPictogram_Style();
  *(undefined1 *)(param_1 + 0x82) = 0;
  psVar4 = (short *)NaviPict_Data(&g_symbol_states,*(undefined1 *)(param_1 + 0x81));
  if ((*(char *)(param_1 + 0x80) != '\x01') ||
     (((cVar1 = *(char *)((int)psVar4 + 3), cVar1 != -2 && (cVar1 != -1)) ||
      (iVar5 = CNaviPictogram_NeedsFlag(param_1,*psVar4,(char)psVar4[1],0,cVar1), iVar5 != 0)))) {
    iVar3 = 1;
  }
  if (*psVar4 != 0) {
    if (((((*(char *)((int)psVar4 + 3) == -2) && ((char)psVar4[2] == '\x05')) ||
         ((*(char *)((int)psVar4 + 3) == -1 && ((char)psVar4[2] == '\t')))) &&
        (*(char *)(param_1 + 0x80) == '\x01')) && ((*psVar4 != 1 || ((char)psVar4[1] != '\x01')))) {
      uVar6 = Tpl_FtaBitmap(&g_template_db,(int)*psVar4,&uStack_1e,iVar3 == 0);
    }
    else {
      uVar6 = Tpl_FtaBitmap(&g_template_db,(int)*psVar4,&uStack_1e,iVar3);
    }
    if (psVar4[3] != 0) {
      CNaviPictogram_OrientationBars(param_1,psVar4[3],*psVar4,uStack_1e);
    }
    cVar1 = *(char *)((int)psVar4 + 5);
    if ((cVar1 != '\0') &&
       (((*(char *)((int)psVar4 + 3) == -2 || (*(char *)((int)psVar4 + 3) == -1)) &&
        (iVar5 = CNaviPictogram_IsSpecial(param_1,*psVar4), iVar5 == 0)))) {
      CNaviPictogram_SideStreets(param_1,cVar1,uStack_1e);
    }
    iVar5 = Tpl_FtaPosition(&g_template_db,(int)*psVar4,*(undefined1 *)(param_1 + 0x80),auStack_24);
    if (iVar5 == 0) {
      uVar6 = CDisplayManager_GetLog();
      log_begin_module(uVar6,2);
      log_printf("CNaviPictogram::OnPaint FTA bitmap Cordinates Not found FtaId(%d)",*psVar4);
      return 0;
    }
    CNaviPictogram_Draw(param_1,uVar6,auStack_24);
    if (((*(char *)(param_1 + 0x80) == '\0') &&
        (iVar5 = CNaviPictogram_NeedsFlag
                           (param_1,*psVar4,(char)psVar4[1],uStack_1e,
                            *(undefined1 *)((int)psVar4 + 3)), iVar5 != 0)) &&
       (iVar5 = CNaviPictogram_IsSpecial(param_1,*psVar4), iVar5 == 0)) {
      uVar6 = Tpl_FlagBitmap(&g_template_db,auStack_24);
      CNaviPictogram_Draw(param_1,uVar6,auStack_24);
    }
  }
  if ((*(char *)(param_1 + 0x80) == '\x01') &&
     (iVar5 = CNaviPictogram_NeedsFlag
                        (param_1,*psVar4,(char)psVar4[1],uStack_1e,*(undefined1 *)((int)psVar4 + 3))
     , iVar5 != 0)) {
    uVar6 = Tpl_FlagBitmap(&g_template_db,auStack_24);
    Tpl_BargraphBitmap(&g_template_db,0xfe,iVar3,0,auStack_24);
    sStack_22 = sStack_22 - (ushort)(sStack_22 != 0);
    CNaviPictogram_Draw(param_1,uVar6,auStack_24);
    bVar2 = *(byte *)((int)psVar4 + 3);
    if ((bVar2 != 0) && (bVar2 < 0xf1)) {
      CNaviPictogram_DynamicBar(param_1,bVar2,(char)psVar4[2]);
    }
  }
  else {
    cVar1 = *(char *)((int)psVar4 + 3);
    if ((cVar1 != '\0') && (iVar5 = CNaviPictogram_IsSpecial(param_1,*psVar4), iVar5 == 0)) {
      CNaviPictogram_HandleBargraph(param_1,cVar1,(char)psVar4[2],uStack_1e,iVar3);
    }
  }
  if ((*psVar4 != 0) && ((char)psVar4[1] != '\0')) {
    CNaviPictogram_HandleSTA(param_1,(char)psVar4[1],uStack_1e);
  }
  return 1;
}


/* ---- disassembly ----
ram:000571b6  addi -0x28,sp,sp
ram:000571ba  st.w lp,0x24[sp]
ram:000571be  st.w r24,0x20[sp]
ram:000571c2  st.w r25,0x1c[sp]
ram:000571c6  st.w r26,0x18[sp]
ram:000571ca  st.w r27,0x14[sp]
ram:000571ce  st.w r29,0xc[sp]
ram:000571d2  st.h r0,0xa[sp]
ram:000571d6  st.w r28,0x10[sp]
ram:000571da  mov r6,r28
ram:000571dc  jarl 0x00056862,lp
ram:000571e0  ld.bu 0x81[r28],r7
ram:000571e4  mov r10,r27
ram:000571e6  st.b r0,0x82[r28]
ram:000571ea  mov 0x10a58e4,r6
ram:000571f0  jarl 0x0004fcd0,lp
ram:000571f4  ld.bu 0x80[r28],r13
ram:000571f8  mov r10,r29
ram:000571fa  cmp 0x1,r13
ram:000571fc  bne 0x0005722a
ram:000571fe  ld.bu 0x3[r29],r17
ram:00057202  addi -0xfe,r17,r0
ram:00057206  be 0x0005720e
ram:00057208  addi -0xff,r17,r0
ram:0005720c  bne 0x0005722a
ram:0005720e  LAB_ram_0005720e: cmp 0x1,r13
ram:00057210  bne 0x0005722c
ram:00057212  ld.hu 0x0[r29],r7
ram:00057216  ld.bu 0x2[r29],r8
ram:0005721a  mov 0x0,r9
ram:0005721c  st.w r17,0x0[sp]
ram:00057220  mov r28,r6
ram:00057222  jarl 0x000567e0,lp
ram:00057226  cmp r0,r10
ram:00057228  be 0x0005722c
ram:0005722a  LAB_ram_0005722a: mov 0x1,r27
ram:0005722c  LAB_ram_0005722c: ld.hu 0x0[r29],r16
ram:00057230  mov 0x10a9004,r26
ram:00057236  cmp r0,r16
ram:00057238  bne 0x0005723e
ram:0005723a  jr 0x00057374
ram:0005723e  LAB_ram_0005723e: ld.bu 0x3[r29],r13
ram:00057242  addi -0xfe,r13,r0
ram:00057246  bne 0x00057250
ram:00057248  ld.bu 0x4[r29],r14
ram:0005724c  cmp 0x5,r14
ram:0005724e  be 0x0005725e
ram:00057250  LAB_ram_00057250: addi -0xff,r13,r0
ram:00057254  bne 0x0005728c
ram:00057256  ld.bu 0x4[r29],r12
ram:0005725a  cmp 0x9,r12
ram:0005725c  bne 0x0005728c
ram:0005725e  LAB_ram_0005725e: ld.bu 0x80[r28],r11
ram:00057262  cmp 0x1,r11
ram:00057264  bne 0x0005728c
ram:00057266  ld.hu 0x0[r29],r10
ram:0005726a  cmp 0x1,r10
ram:0005726c  bne 0x00057276
ram:0005726e  ld.bu 0x2[r29],r17
ram:00057272  cmp 0x1,r17
ram:00057274  be 0x0005728c
ram:00057276  LAB_ram_00057276: mov r26,r6
ram:00057278  ld.h 0x0[r29],r7
ram:0005727c  cmp r0,r27
ram:0005727e  setfe r9
ram:00057282  movea 0xa,sp,r8
ram:00057286  jarl 0x0005d30a,lp
ram:0005728a  br 0x0005729c
ram:0005728c  LAB_ram_0005728c: ld.h 0x0[r29],r7
ram:00057290  mov r26,r6
ram:00057292  mov r27,r9
ram:00057294  movea 0xa,sp,r8
ram:00057298  jarl 0x0005d30a,lp
ram:0005729c  LAB_ram_0005729c: ld.hu 0x6[r29],r7
ram:000572a0  mov r10,r24
ram:000572a2  cmp r0,r7
ram:000572a4  be 0x000572b4
ram:000572a6  ld.hu 0x0[r29],r8
ram:000572aa  ld.hu 0xa[sp],r9
ram:000572ae  mov r28,r6
ram:000572b0  jarl 0x00056f12,lp
ram:000572b4  LAB_ram_000572b4: ld.bu 0x5[r29],r25
ram:000572b8  cmp r0,r25
ram:000572ba  be 0x000572e6
ram:000572bc  ld.bu 0x3[r29],r11
ram:000572c0  addi -0xfe,r11,r0
ram:000572c4  be 0x000572cc
ram:000572c6  addi -0xff,r11,r0
ram:000572ca  bne 0x000572e6
ram:000572cc  LAB_ram_000572cc: ld.hu 0x0[r29],r7
ram:000572d0  mov r28,r6
ram:000572d2  jarl 0x00056842,lp
ram:000572d6  cmp r0,r10
ram:000572d8  bne 0x000572e6
ram:000572da  ld.hu 0xa[sp],r8
ram:000572de  mov r25,r7
ram:000572e0  mov r28,r6
ram:000572e2  jarl 0x00056e0e,lp
ram:000572e6  LAB_ram_000572e6: ld.bu 0x80[r28],r8
ram:000572ea  ld.h 0x0[r29],r7
ram:000572ee  mov r26,r25
ram:000572f0  mov r25,r6
ram:000572f2  movea 0x4,sp,r9
ram:000572f6  jarl 0x0005ce98,lp
ram:000572fa  cmp r0,r10
ram:000572fc  be 0x00057356
ram:000572fe  mov r28,r6
ram:00057300  mov r24,r7
ram:00057302  movea 0x4,sp,r8
ram:00057306  jarl 0x00056938,lp
ram:0005730a  ld.bu 0x80[r28],r12
ram:0005730e  cmp r0,r12
ram:00057310  bne 0x00057374
ram:00057312  ld.bu 0x3[r29],r15
ram:00057316  ld.hu 0xa[sp],r9
ram:0005731a  ld.hu 0x0[r29],r7
ram:0005731e  ld.bu 0x2[r29],r8
ram:00057322  mov r28,r6
ram:00057324  st.w r15,0x0[sp]
ram:00057328  jarl 0x000567e0,lp
ram:0005732c  cmp r0,r10
ram:0005732e  be 0x00057374
ram:00057330  ld.hu 0x0[r29],r7
ram:00057334  mov r28,r6
ram:00057336  jarl 0x00056842,lp
ram:0005733a  cmp r0,r10
ram:0005733c  bne 0x00057374
ram:0005733e  mov r25,r6
ram:00057340  movea 0x4,sp,r7
ram:00057344  jarl 0x0005d0a4,lp
ram:00057348  mov r28,r6
ram:0005734a  mov r10,r7
ram:0005734c  movea 0x4,sp,r8
ram:00057350  jarl 0x00056938,lp
ram:00057354  br 0x00057374
ram:00057356  LAB_ram_00057356: jarl 0x0004e25e,lp
ram:0005735a  mov r10,r6
ram:0005735c  mov 0x2,r7
ram:0005735e  jarl 0x0002e1c2,lp
ram:00057362  ld.hu 0x0[r29],r7
ram:00057366  mov 0xc8c10,r6
ram:0005736c  jarl 0x0002e21e,lp
ram:00057370  mov 0x0,r10
ram:00057372  br 0x0005743a
ram:00057374  LAB_ram_00057374: ld.bu 0x80[r28],r12
ram:00057378  cmp 0x1,r12
ram:0005737a  bne 0x000573f2
ram:0005737c  ld.bu 0x3[r29],r15
ram:00057380  ld.hu 0xa[sp],r9
ram:00057384  ld.hu 0x0[r29],r7
ram:00057388  ld.bu 0x2[r29],r8
ram:0005738c  mov r28,r6
ram:0005738e  st.w r15,0x0[sp]
ram:00057392  jarl 0x000567e0,lp
ram:00057396  cmp r0,r10
ram:00057398  be 0x000573f2
ram:0005739a  mov r26,r6
ram:0005739c  movea 0x4,sp,r7
ram:000573a0  jarl 0x0005d0a4,lp
ram:000573a4  mov r10,r25
ram:000573a6  mov r26,r6
ram:000573a8  mov r27,r8
ram:000573aa  movea 0x4,sp,r13
ram:000573ae  st.w r13,0x0[sp]
ram:000573b2  movea 0xfe,r0,r7
ram:000573b6  mov 0x0,r9
ram:000573b8  jarl 0x0005cf6a,lp
ram:000573bc  ld.h 0x6[sp],r12
ram:000573c0  mov r28,r6
ram:000573c2  mov r25,r7
ram:000573c4  movea 0x4,sp,r8
ram:000573c8  cmp r0,r12
ram:000573ca  setfne r11
ram:000573ce  sub r11,r12
ram:000573d0  st.h r12,0x6[sp]
ram:000573d4  jarl 0x00056938,lp
ram:000573d8  ld.bu 0x3[r29],r7
ram:000573dc  cmp r0,r7
ram:000573de  be 0x0005741c
ram:000573e0  addi -0xf1,r7,r0
ram:000573e4  bc 0x0005741c
ram:000573e6  ld.bu 0x4[r29],r8
ram:000573ea  mov r28,r6
ram:000573ec  jarl 0x00056c06,lp
ram:000573f0  br 0x0005741c
ram:000573f2  LAB_ram_000573f2: ld.bu 0x3[r29],r26
ram:000573f6  cmp r0,r26
ram:000573f8  be 0x0005741c
ram:000573fa  ld.hu 0x0[r29],r7
ram:000573fe  mov r28,r6
ram:00057400  jarl 0x00056842,lp
ram:00057404  cmp r0,r10
ram:00057406  bne 0x0005741c
ram:00057408  ld.hu 0xa[sp],r9
ram:0005740c  ld.bu 0x4[r29],r8
ram:00057410  st.w r27,0x0[sp]
ram:00057414  mov r26,r7
ram:00057416  mov r28,r6
ram:00057418  jarl 0x00056d38,lp
ram:0005741c  LAB_ram_0005741c: ld.hu 0x0[r29],r15
ram:00057420  cmp r0,r15
ram:00057422  be 0x00057438
ram:00057424  ld.bu 0x2[r29],r13
ram:00057428  cmp r0,r13
ram:0005742a  be 0x00057438
ram:0005742c  ld.hu 0xa[sp],r8
ram:00057430  mov r13,r7
ram:00057432  mov r28,r6
ram:00057434  jarl 0x00056b0a,lp
ram:00057438  LAB_ram_00057438: mov 0x1,r10
ram:0005743a  LAB_ram_0005743a: ld.w 0x20[sp],r24
ram:0005743e  ld.w 0x1c[sp],r25
ram:00057442  ld.w 0x18[sp],r26
ram:00057446  ld.w 0x14[sp],r27
ram:0005744a  ld.w 0x10[sp],r28
ram:0005744e  ld.w 0xc[sp],r29
ram:00057452  ld.w 0x24[sp],lp
ram:00057456  addi 0x28,sp,sp
ram:0005745a  jmp [lp]
*/
