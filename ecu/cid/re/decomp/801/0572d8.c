// CNaviPictogram_OnPaint @ ram:000572d8  (678 bytes)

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
ram:000572d8  addi -0x28,sp,sp
ram:000572dc  st.w lp,0x24[sp]
ram:000572e0  st.w r24,0x20[sp]
ram:000572e4  st.w r25,0x1c[sp]
ram:000572e8  st.w r26,0x18[sp]
ram:000572ec  st.w r27,0x14[sp]
ram:000572f0  st.w r29,0xc[sp]
ram:000572f4  st.h r0,0xa[sp]
ram:000572f8  st.w r28,0x10[sp]
ram:000572fc  mov r6,r28
ram:000572fe  jarl 0x00056984,lp
ram:00057302  ld.bu 0x81[r28],r7
ram:00057306  mov r10,r27
ram:00057308  st.b r0,0x82[r28]
ram:0005730c  mov 0x10a58e4,r6
ram:00057312  jarl 0x0004fdda,lp
ram:00057316  ld.bu 0x80[r28],r13
ram:0005731a  mov r10,r29
ram:0005731c  cmp 0x1,r13
ram:0005731e  bne 0x0005734c
ram:00057320  ld.bu 0x3[r29],r17
ram:00057324  addi -0xfe,r17,r0
ram:00057328  be 0x00057330
ram:0005732a  addi -0xff,r17,r0
ram:0005732e  bne 0x0005734c
ram:00057330  LAB_ram_00057330: cmp 0x1,r13
ram:00057332  bne 0x0005734e
ram:00057334  ld.hu 0x0[r29],r7
ram:00057338  ld.bu 0x2[r29],r8
ram:0005733c  mov 0x0,r9
ram:0005733e  st.w r17,0x0[sp]
ram:00057342  mov r28,r6
ram:00057344  jarl 0x00056902,lp
ram:00057348  cmp r0,r10
ram:0005734a  be 0x0005734e
ram:0005734c  LAB_ram_0005734c: mov 0x1,r27
ram:0005734e  LAB_ram_0005734e: ld.hu 0x0[r29],r16
ram:00057352  mov 0x10a9130,r26
ram:00057358  cmp r0,r16
ram:0005735a  bne 0x00057360
ram:0005735c  jr 0x00057496
ram:00057360  LAB_ram_00057360: ld.bu 0x3[r29],r13
ram:00057364  addi -0xfe,r13,r0
ram:00057368  bne 0x00057372
ram:0005736a  ld.bu 0x4[r29],r14
ram:0005736e  cmp 0x5,r14
ram:00057370  be 0x00057380
ram:00057372  LAB_ram_00057372: addi -0xff,r13,r0
ram:00057376  bne 0x000573ae
ram:00057378  ld.bu 0x4[r29],r12
ram:0005737c  cmp 0x9,r12
ram:0005737e  bne 0x000573ae
ram:00057380  LAB_ram_00057380: ld.bu 0x80[r28],r11
ram:00057384  cmp 0x1,r11
ram:00057386  bne 0x000573ae
ram:00057388  ld.hu 0x0[r29],r10
ram:0005738c  cmp 0x1,r10
ram:0005738e  bne 0x00057398
ram:00057390  ld.bu 0x2[r29],r17
ram:00057394  cmp 0x1,r17
ram:00057396  be 0x000573ae
ram:00057398  LAB_ram_00057398: mov r26,r6
ram:0005739a  ld.h 0x0[r29],r7
ram:0005739e  cmp r0,r27
ram:000573a0  setfe r9
ram:000573a4  movea 0xa,sp,r8
ram:000573a8  jarl 0x0005d42c,lp
ram:000573ac  br 0x000573be
ram:000573ae  LAB_ram_000573ae: ld.h 0x0[r29],r7
ram:000573b2  mov r26,r6
ram:000573b4  mov r27,r9
ram:000573b6  movea 0xa,sp,r8
ram:000573ba  jarl 0x0005d42c,lp
ram:000573be  LAB_ram_000573be: ld.hu 0x6[r29],r7
ram:000573c2  mov r10,r24
ram:000573c4  cmp r0,r7
ram:000573c6  be 0x000573d6
ram:000573c8  ld.hu 0x0[r29],r8
ram:000573cc  ld.hu 0xa[sp],r9
ram:000573d0  mov r28,r6
ram:000573d2  jarl 0x00057034,lp
ram:000573d6  LAB_ram_000573d6: ld.bu 0x5[r29],r25
ram:000573da  cmp r0,r25
ram:000573dc  be 0x00057408
ram:000573de  ld.bu 0x3[r29],r11
ram:000573e2  addi -0xfe,r11,r0
ram:000573e6  be 0x000573ee
ram:000573e8  addi -0xff,r11,r0
ram:000573ec  bne 0x00057408
ram:000573ee  LAB_ram_000573ee: ld.hu 0x0[r29],r7
ram:000573f2  mov r28,r6
ram:000573f4  jarl 0x00056964,lp
ram:000573f8  cmp r0,r10
ram:000573fa  bne 0x00057408
ram:000573fc  ld.hu 0xa[sp],r8
ram:00057400  mov r25,r7
ram:00057402  mov r28,r6
ram:00057404  jarl 0x00056f30,lp
ram:00057408  LAB_ram_00057408: ld.bu 0x80[r28],r8
ram:0005740c  ld.h 0x0[r29],r7
ram:00057410  mov r26,r25
ram:00057412  mov r25,r6
ram:00057414  movea 0x4,sp,r9
ram:00057418  jarl 0x0005cfba,lp
ram:0005741c  cmp r0,r10
ram:0005741e  be 0x00057478
ram:00057420  mov r28,r6
ram:00057422  mov r24,r7
ram:00057424  movea 0x4,sp,r8
ram:00057428  jarl 0x00056a5a,lp
ram:0005742c  ld.bu 0x80[r28],r12
ram:00057430  cmp r0,r12
ram:00057432  bne 0x00057496
ram:00057434  ld.bu 0x3[r29],r15
ram:00057438  ld.hu 0xa[sp],r9
ram:0005743c  ld.hu 0x0[r29],r7
ram:00057440  ld.bu 0x2[r29],r8
ram:00057444  mov r28,r6
ram:00057446  st.w r15,0x0[sp]
ram:0005744a  jarl 0x00056902,lp
ram:0005744e  cmp r0,r10
ram:00057450  be 0x00057496
ram:00057452  ld.hu 0x0[r29],r7
ram:00057456  mov r28,r6
ram:00057458  jarl 0x00056964,lp
ram:0005745c  cmp r0,r10
ram:0005745e  bne 0x00057496
ram:00057460  mov r25,r6
ram:00057462  movea 0x4,sp,r7
ram:00057466  jarl 0x0005d1c6,lp
ram:0005746a  mov r28,r6
ram:0005746c  mov r10,r7
ram:0005746e  movea 0x4,sp,r8
ram:00057472  jarl 0x00056a5a,lp
ram:00057476  br 0x00057496
ram:00057478  LAB_ram_00057478: jarl 0x0004e368,lp
ram:0005747c  mov r10,r6
ram:0005747e  mov 0x2,r7
ram:00057480  jarl 0x0002e1d4,lp
ram:00057484  ld.hu 0x0[r29],r7
ram:00057488  mov 0xc9b4c,r6
ram:0005748e  jarl 0x0002e230,lp
ram:00057492  mov 0x0,r10
ram:00057494  br 0x0005755c
ram:00057496  LAB_ram_00057496: ld.bu 0x80[r28],r12
ram:0005749a  cmp 0x1,r12
ram:0005749c  bne 0x00057514
ram:0005749e  ld.bu 0x3[r29],r15
ram:000574a2  ld.hu 0xa[sp],r9
ram:000574a6  ld.hu 0x0[r29],r7
ram:000574aa  ld.bu 0x2[r29],r8
ram:000574ae  mov r28,r6
ram:000574b0  st.w r15,0x0[sp]
ram:000574b4  jarl 0x00056902,lp
ram:000574b8  cmp r0,r10
ram:000574ba  be 0x00057514
ram:000574bc  mov r26,r6
ram:000574be  movea 0x4,sp,r7
ram:000574c2  jarl 0x0005d1c6,lp
ram:000574c6  mov r10,r25
ram:000574c8  mov r26,r6
ram:000574ca  mov r27,r8
ram:000574cc  movea 0x4,sp,r13
ram:000574d0  st.w r13,0x0[sp]
ram:000574d4  movea 0xfe,r0,r7
ram:000574d8  mov 0x0,r9
ram:000574da  jarl 0x0005d08c,lp
ram:000574de  ld.h 0x6[sp],r12
ram:000574e2  mov r28,r6
ram:000574e4  mov r25,r7
ram:000574e6  movea 0x4,sp,r8
ram:000574ea  cmp r0,r12
ram:000574ec  setfne r11
ram:000574f0  sub r11,r12
ram:000574f2  st.h r12,0x6[sp]
ram:000574f6  jarl 0x00056a5a,lp
ram:000574fa  ld.bu 0x3[r29],r7
ram:000574fe  cmp r0,r7
ram:00057500  be 0x0005753e
ram:00057502  addi -0xf1,r7,r0
ram:00057506  bc 0x0005753e
ram:00057508  ld.bu 0x4[r29],r8
ram:0005750c  mov r28,r6
ram:0005750e  jarl 0x00056d28,lp
ram:00057512  br 0x0005753e
ram:00057514  LAB_ram_00057514: ld.bu 0x3[r29],r26
ram:00057518  cmp r0,r26
ram:0005751a  be 0x0005753e
ram:0005751c  ld.hu 0x0[r29],r7
ram:00057520  mov r28,r6
ram:00057522  jarl 0x00056964,lp
ram:00057526  cmp r0,r10
ram:00057528  bne 0x0005753e
ram:0005752a  ld.hu 0xa[sp],r9
ram:0005752e  ld.bu 0x4[r29],r8
ram:00057532  st.w r27,0x0[sp]
ram:00057536  mov r26,r7
ram:00057538  mov r28,r6
ram:0005753a  jarl 0x00056e5a,lp
ram:0005753e  LAB_ram_0005753e: ld.hu 0x0[r29],r15
ram:00057542  cmp r0,r15
ram:00057544  be 0x0005755a
ram:00057546  ld.bu 0x2[r29],r13
ram:0005754a  cmp r0,r13
ram:0005754c  be 0x0005755a
ram:0005754e  ld.hu 0xa[sp],r8
ram:00057552  mov r13,r7
ram:00057554  mov r28,r6
ram:00057556  jarl 0x00056c2c,lp
ram:0005755a  LAB_ram_0005755a: mov 0x1,r10
ram:0005755c  LAB_ram_0005755c: ld.w 0x20[sp],r24
ram:00057560  ld.w 0x1c[sp],r25
ram:00057564  ld.w 0x18[sp],r26
ram:00057568  ld.w 0x14[sp],r27
ram:0005756c  ld.w 0x10[sp],r28
ram:00057570  ld.w 0xc[sp],r29
ram:00057574  ld.w 0x24[sp],lp
ram:00057578  addi 0x28,sp,sp
ram:0005757c  jmp [lp]
*/
