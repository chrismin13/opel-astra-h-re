// CList_OnKey @ ram:0005428e  (412 bytes)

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
    goto LAB_ram_00054404;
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
LAB_ram_00054380:
      cVar4 = '\x01';
    }
  }
  else {
    if (3 < param_2) {
      if (param_2 == 4) goto LAB_ram_00054380;
      if (param_2 != 5) {
        cVar4 = '\0';
        goto LAB_ram_00054386;
      }
    }
    cVar4 = '\0';
  }
LAB_ram_00054386:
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
LAB_ram_00054404:
  CList_Report(param_1,uVar2);
  return 1;
}


/* ---- disassembly ----
ram:0005428e  addi -0x18,sp,sp
ram:00054292  st.w lp,0x14[sp]
ram:00054296  st.w r28,0x4[sp]
ram:0005429a  mov r7,r28
ram:0005429c  zxb r28
ram:0005429e  st.w r25,0x10[sp]
ram:000542a2  st.w r26,0xc[sp]
ram:000542a6  st.w r27,0x8[sp]
ram:000542aa  st.w r29,0x0[sp]
ram:000542ae  mov r6,r29
ram:000542b0  ld.hu 0x704[r29],r16
ram:000542b4  ld.hu 0x706[r29],r17
ram:000542b8  mov r8,r27
ram:000542ba  sxb r27
ram:000542bc  mov 0x0,r26
ram:000542be  sub r16,r17
ram:000542c0  zxh r17
ram:000542c2  cmp r0,r17
ram:000542c4  bne 0x000542ca
ram:000542c6  jr 0x000543fc
ram:000542ca  LAB_ram_000542ca: ld.bu 0xd7[r29],r12
ram:000542ce  mov 0x0,r15
ram:000542d0  cmp r0,r12
ram:000542d2  bne 0x000542de
ram:000542d4  ld.bu 0x6fe[r29],r11
ram:000542d8  cmp r0,r11
ram:000542da  be 0x000542de
ram:000542dc  mov 0x1,r15
ram:000542de  LAB_ram_000542de: zxb r15
ram:000542e0  cmp r0,r15
ram:000542e2  be 0x0005432c
ram:000542e4  cmp 0x6,r28
ram:000542e6  bne 0x00054300
ram:000542e8  ori 0xfffe,r0,r15
ram:000542ec  st.w r15,0x6ec[r29]
ram:000542f0  mov r29,r6
ram:000542f2  movea 0x82,r0,r7
ram:000542f6  jarl 0x00053552,lp
ram:000542fa  mov 0x1,r10
ram:000542fc  jr 0x0005440c
ram:00054300  LAB_ram_00054300: ld.w 0x8[r29],r10
ram:00054304  cmp r0,r10
ram:00054306  be 0x00054328
ram:00054308  ld.w 0x2c[r10],r14
ram:0005430c  ld.h 0x88[r14],r13
ram:00054310  mov r27,r11
ram:00054312  mov r28,r12
ram:00054314  mov r13,r6
ram:00054316  add r10,r6
ram:00054318  ld.w 0x8c[r14],r10
ram:0005431c  mov 0x54328,lp
ram:00054322  mov r11,r8
ram:00054324  mov r12,r7
ram:00054326  jmp [r10]
ram:00054328  LAB_ram_00054328: mov 0x0,r10
ram:0005432a  br 0x0005440c
ram:0005432c  LAB_ram_0005432c: mov r28,r10
ram:0005432e  cmp 0x3,r10
ram:00054330  bnc 0x0005433a
ram:00054332  cmp 0x1,r10
ram:00054334  bc 0x00054368
ram:00054336  bne 0x00054380
ram:00054338  br 0x00054346
ram:0005433a  LAB_ram_0005433a: cmp 0x4,r10
ram:0005433c  bc 0x00054384
ram:0005433e  be 0x00054380
ram:00054340  cmp 0x5,r10
ram:00054342  be 0x00054384
ram:00054344  br 0x00054386
ram:00054346  LAB_ram_00054346: ld.bu 0x6fe[r29],r17
ram:0005434a  cmp r0,r17
ram:0005434c  be 0x0005435a
ram:0005434e  jarl 0x0003951a,lp
ram:00054352  cmp r0,r10
ram:00054354  setfe r15
ram:00054358  br 0x00054364
ram:0005435a  LAB_ram_0005435a: jarl 0x00039534,lp
ram:0005435e  cmp r0,r10
ram:00054360  setfe r15
ram:00054364  LAB_ram_00054364: zxb r15
ram:00054366  br 0x00054386
ram:00054368  LAB_ram_00054368: ld.bu 0x6fe[r29],r16
ram:0005436c  cmp r0,r16
ram:0005436e  be 0x00054376
ram:00054370  jarl 0x0003951a,lp
ram:00054374  br 0x0005437a
ram:00054376  LAB_ram_00054376: jarl 0x00039534,lp
ram:0005437a  LAB_ram_0005437a: mov r10,r15
ram:0005437c  zxb r15
ram:0005437e  br 0x00054386
ram:00054380  LAB_ram_00054380: mov 0x1,r15
ram:00054382  br 0x00054386
ram:00054384  LAB_ram_00054384: mov 0x0,r15
ram:00054386  LAB_ram_00054386: mov 0x0,r25
ram:00054388  cmp 0x6,r28
ram:0005438a  bc 0x00054390
ram:0005438c  be 0x000543dc
ram:0005438e  br 0x000543e6
ram:00054390  LAB_ram_00054390: ld.hu 0x6f0[r29],r28
ram:00054394  movea 0x6ec,r29,r6
ram:00054398  mov r27,r7
ram:0005439a  zxh r7
ram:0005439c  mov 0x1,r8
ram:0005439e  cmp r0,r15
ram:000543a0  be 0x000543a8
ram:000543a2  jarl 0x00052516,lp
ram:000543a6  br 0x000543ac
ram:000543a8  LAB_ram_000543a8: jarl 0x00052404,lp
ram:000543ac  LAB_ram_000543ac: ld.hu 0x6f0[r29],r17
ram:000543b0  mov r10,r26
ram:000543b2  cmp r17,r28
ram:000543b4  setfne r25
ram:000543b8  cmp r0,r26
ram:000543ba  bne 0x000543c0
ram:000543bc  cmp r0,r25
ram:000543be  be 0x000543c6
ram:000543c0  LAB_ram_000543c0: mov r29,r6
ram:000543c2  jarl 0x00053724,lp
ram:000543c6  LAB_ram_000543c6: ld.bu 0x6fc[r29],r13
ram:000543ca  cmp r0,r13
ram:000543cc  be 0x000543e6
ram:000543ce  mov r29,r6
ram:000543d0  jarl 0x00053a74,lp
ram:000543d4  mov r29,r6
ram:000543d6  jarl 0x0005392a,lp
ram:000543da  br 0x000543e6
ram:000543dc  LAB_ram_000543dc: mov r29,r6
ram:000543de  movea 0x82,r0,r7
ram:000543e2  jarl 0x00053552,lp
ram:000543e6  LAB_ram_000543e6: cmp r0,r25
ram:000543e8  bne 0x000543ee
ram:000543ea  cmp r0,r26
ram:000543ec  be 0x0005440a
ram:000543ee  LAB_ram_000543ee: ld.bu 0x68[r29],r10
ram:000543f2  cmp r0,r10
ram:000543f4  be 0x0005440a
ram:000543f6  movea 0xa2,r0,r7
ram:000543fa  br 0x00054404
ram:000543fc  LAB_ram_000543fc: cmp 0x6,r28
ram:000543fe  bne 0x0005440a
ram:00054400  movea 0x82,r0,r7
ram:00054404  LAB_ram_00054404: mov r29,r6
ram:00054406  jarl 0x00053552,lp
ram:0005440a  LAB_ram_0005440a: mov 0x1,r10
ram:0005440c  LAB_ram_0005440c: ld.w 0x10[sp],r25
ram:00054410  ld.w 0xc[sp],r26
ram:00054414  ld.w 0x8[sp],r27
ram:00054418  ld.w 0x4[sp],r28
ram:0005441c  ld.w 0x0[sp],r29
ram:00054420  ld.w 0x14[sp],lp
ram:00054424  addi 0x18,sp,sp
ram:00054428  jmp [lp]
*/
