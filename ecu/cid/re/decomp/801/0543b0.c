// CList_OnKey @ ram:000543b0  (412 bytes)

/* turning moves the cursor (direction setting separate for lists and single lines), pressing
   reports 82 */

undefined4 CList_OnKey(int param_1,byte param_2,char param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  if (*(short *)(param_1 + 0x706) == *(short *)(param_1 + 0x704)) {
    if (param_2 != 6) {
      return 1;
    }
    uVar2 = 0x82;
    goto LAB_ram_00054526;
  }
  bVar6 = false;
  if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
    bVar6 = true;
  }
  if (bVar6) {
    if (param_2 != 6) {
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        (**(code **)(*(int *)(iVar5 + 0x2c) + 0x8c))
                  (*(short *)(*(int *)(iVar5 + 0x2c) + 0x88) + iVar5,param_2,(int)param_3);
      }
      return 0;
    }
    *(undefined4 *)(param_1 + 0x6ec) = 0xfffe;
    CList_Report(param_1,0x82);
    return 1;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      if (*(char *)(param_1 + 0x6fe) == '\0') {
        cVar4 = cfg_f4_bit6();
      }
      else {
        cVar4 = cfg_f4_bit5();
      }
    }
    else if (param_2 == 1) {
      if (*(char *)(param_1 + 0x6fe) == '\0') {
        iVar3 = cfg_f4_bit6();
      }
      else {
        iVar3 = cfg_f4_bit5();
      }
      cVar4 = iVar3 == 0;
    }
    else {
LAB_ram_000544a2:
      cVar4 = '\x01';
    }
  }
  else {
    if (3 < param_2) {
      if (param_2 == 4) goto LAB_ram_000544a2;
      if (param_2 != 5) {
        cVar4 = '\0';
        goto LAB_ram_000544a8;
      }
    }
    cVar4 = '\0';
  }
LAB_ram_000544a8:
  bVar6 = false;
  if (param_2 < 6) {
    sVar1 = *(short *)(param_1 + 0x6f0);
    if (cVar4 == '\0') {
      iVar5 = ListView_CursorDown(param_1 + 0x6ec,(int)param_3 & 0xffff,1);
    }
    else {
      iVar5 = ListView_CursorUp();
    }
    bVar6 = sVar1 != *(short *)(param_1 + 0x6f0);
    if ((iVar5 != 0) || (bVar6)) {
      CList_RestartRest(param_1);
    }
    if (*(char *)(param_1 + 0x6fc) != '\0') {
      CList_Refresh(param_1);
      CList_Prefetch(param_1);
    }
  }
  else if (param_2 == 6) {
    CList_Report(param_1,0x82);
  }
  if ((!bVar6) && (iVar5 == 0)) {
    return 1;
  }
  if (*(char *)(param_1 + 0x68) == '\0') {
    return 1;
  }
  uVar2 = 0xa2;
LAB_ram_00054526:
  CList_Report(param_1,uVar2);
  return 1;
}


/* ---- disassembly ----
ram:000543b0  addi -0x18,sp,sp
ram:000543b4  st.w lp,0x14[sp]
ram:000543b8  st.w r28,0x4[sp]
ram:000543bc  mov r7,r28
ram:000543be  zxb r28
ram:000543c0  st.w r25,0x10[sp]
ram:000543c4  st.w r26,0xc[sp]
ram:000543c8  st.w r27,0x8[sp]
ram:000543cc  st.w r29,0x0[sp]
ram:000543d0  mov r6,r29
ram:000543d2  ld.hu 0x704[r29],r16
ram:000543d6  ld.hu 0x706[r29],r17
ram:000543da  mov r8,r27
ram:000543dc  sxb r27
ram:000543de  mov 0x0,r26
ram:000543e0  sub r16,r17
ram:000543e2  zxh r17
ram:000543e4  cmp r0,r17
ram:000543e6  bne 0x000543ec
ram:000543e8  jr 0x0005451e
ram:000543ec  LAB_ram_000543ec: ld.bu 0xd7[r29],r12
ram:000543f0  mov 0x0,r15
ram:000543f2  cmp r0,r12
ram:000543f4  bne 0x00054400
ram:000543f6  ld.bu 0x6fe[r29],r11
ram:000543fa  cmp r0,r11
ram:000543fc  be 0x00054400
ram:000543fe  mov 0x1,r15
ram:00054400  LAB_ram_00054400: zxb r15
ram:00054402  cmp r0,r15
ram:00054404  be 0x0005444e
ram:00054406  cmp 0x6,r28
ram:00054408  bne 0x00054422
ram:0005440a  ori 0xfffe,r0,r15
ram:0005440e  st.w r15,0x6ec[r29]
ram:00054412  mov r29,r6
ram:00054414  movea 0x82,r0,r7
ram:00054418  jarl 0x00053674,lp
ram:0005441c  mov 0x1,r10
ram:0005441e  jr 0x0005452e
ram:00054422  LAB_ram_00054422: ld.w 0x8[r29],r10
ram:00054426  cmp r0,r10
ram:00054428  be 0x0005444a
ram:0005442a  ld.w 0x2c[r10],r14
ram:0005442e  ld.h 0x88[r14],r13
ram:00054432  mov r27,r11
ram:00054434  mov r28,r12
ram:00054436  mov r13,r6
ram:00054438  add r10,r6
ram:0005443a  ld.w 0x8c[r14],r10
ram:0005443e  mov 0x5444a,lp
ram:00054444  mov r11,r8
ram:00054446  mov r12,r7
ram:00054448  jmp [r10]
ram:0005444a  LAB_ram_0005444a: mov 0x0,r10
ram:0005444c  br 0x0005452e
ram:0005444e  LAB_ram_0005444e: mov r28,r10
ram:00054450  cmp 0x3,r10
ram:00054452  bnc 0x0005445c
ram:00054454  cmp 0x1,r10
ram:00054456  bc 0x0005448a
ram:00054458  bne 0x000544a2
ram:0005445a  br 0x00054468
ram:0005445c  LAB_ram_0005445c: cmp 0x4,r10
ram:0005445e  bc 0x000544a6
ram:00054460  be 0x000544a2
ram:00054462  cmp 0x5,r10
ram:00054464  be 0x000544a6
ram:00054466  br 0x000544a8
ram:00054468  LAB_ram_00054468: ld.bu 0x6fe[r29],r17
ram:0005446c  cmp r0,r17
ram:0005446e  be 0x0005447c
ram:00054470  jarl 0x00039538,lp
ram:00054474  cmp r0,r10
ram:00054476  setfe r15
ram:0005447a  br 0x00054486
ram:0005447c  LAB_ram_0005447c: jarl 0x00039552,lp
ram:00054480  cmp r0,r10
ram:00054482  setfe r15
ram:00054486  LAB_ram_00054486: zxb r15
ram:00054488  br 0x000544a8
ram:0005448a  LAB_ram_0005448a: ld.bu 0x6fe[r29],r16
ram:0005448e  cmp r0,r16
ram:00054490  be 0x00054498
ram:00054492  jarl 0x00039538,lp
ram:00054496  br 0x0005449c
ram:00054498  LAB_ram_00054498: jarl 0x00039552,lp
ram:0005449c  LAB_ram_0005449c: mov r10,r15
ram:0005449e  zxb r15
ram:000544a0  br 0x000544a8
ram:000544a2  LAB_ram_000544a2: mov 0x1,r15
ram:000544a4  br 0x000544a8
ram:000544a6  LAB_ram_000544a6: mov 0x0,r15
ram:000544a8  LAB_ram_000544a8: mov 0x0,r25
ram:000544aa  cmp 0x6,r28
ram:000544ac  bc 0x000544b2
ram:000544ae  be 0x000544fe
ram:000544b0  br 0x00054508
ram:000544b2  LAB_ram_000544b2: ld.hu 0x6f0[r29],r28
ram:000544b6  movea 0x6ec,r29,r6
ram:000544ba  mov r27,r7
ram:000544bc  zxh r7
ram:000544be  mov 0x1,r8
ram:000544c0  cmp r0,r15
ram:000544c2  be 0x000544ca
ram:000544c4  jarl 0x00052638,lp
ram:000544c8  br 0x000544ce
ram:000544ca  LAB_ram_000544ca: jarl 0x00052526,lp
ram:000544ce  LAB_ram_000544ce: ld.hu 0x6f0[r29],r17
ram:000544d2  mov r10,r26
ram:000544d4  cmp r17,r28
ram:000544d6  setfne r25
ram:000544da  cmp r0,r26
ram:000544dc  bne 0x000544e2
ram:000544de  cmp r0,r25
ram:000544e0  be 0x000544e8
ram:000544e2  LAB_ram_000544e2: mov r29,r6
ram:000544e4  jarl 0x00053846,lp
ram:000544e8  LAB_ram_000544e8: ld.bu 0x6fc[r29],r13
ram:000544ec  cmp r0,r13
ram:000544ee  be 0x00054508
ram:000544f0  mov r29,r6
ram:000544f2  jarl 0x00053b96,lp
ram:000544f6  mov r29,r6
ram:000544f8  jarl 0x00053a4c,lp
ram:000544fc  br 0x00054508
ram:000544fe  LAB_ram_000544fe: mov r29,r6
ram:00054500  movea 0x82,r0,r7
ram:00054504  jarl 0x00053674,lp
ram:00054508  LAB_ram_00054508: cmp r0,r25
ram:0005450a  bne 0x00054510
ram:0005450c  cmp r0,r26
ram:0005450e  be 0x0005452c
ram:00054510  LAB_ram_00054510: ld.bu 0x68[r29],r10
ram:00054514  cmp r0,r10
ram:00054516  be 0x0005452c
ram:00054518  movea 0xa2,r0,r7
ram:0005451c  br 0x00054526
ram:0005451e  LAB_ram_0005451e: cmp 0x6,r28
ram:00054520  bne 0x0005452c
ram:00054522  movea 0x82,r0,r7
ram:00054526  LAB_ram_00054526: mov r29,r6
ram:00054528  jarl 0x00053674,lp
ram:0005452c  LAB_ram_0005452c: mov 0x1,r10
ram:0005452e  LAB_ram_0005452e: ld.w 0x10[sp],r25
ram:00054532  ld.w 0xc[sp],r26
ram:00054536  ld.w 0x8[sp],r27
ram:0005453a  ld.w 0x4[sp],r28
ram:0005453e  ld.w 0x0[sp],r29
ram:00054542  ld.w 0x14[sp],lp
ram:00054546  addi 0x18,sp,sp
ram:0005454a  jmp [lp]
*/
