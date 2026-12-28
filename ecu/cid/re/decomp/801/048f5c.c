// Txt_Draw @ ram:00048f5c  (484 bytes)

/* draws a text into a box: clip, prescan, then run by run */

void Txt_Draw(int *param_1,short *param_2,undefined *param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sStack_28;
  short sStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  if (param_3 == (undefined *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  sStack_28 = *param_2;
  sStack_26 = param_2[1];
  CWnd_ToLocal(*param_1,&sStack_28);
  *(short *)(param_1 + 4) = sStack_28;
  *(short *)((int)param_1 + 0x12) = sStack_26;
  *(short *)(param_1 + 5) = param_2[2] + sStack_28;
  *(short *)((int)param_1 + 0x16) = param_2[3] + sStack_26;
  GUI_SetTextMode(2);
  GUI_SetTextStyle(0);
  uVar3 = CTextBase_SetClip(*param_1,param_1 + 4);
  if (g_dbg_text_mode == 1) {
    DbgPopup_TextRect(&DAT_ram_010891ac,param_2);
  }
  else if (g_dbg_text_mode == 2) {
    DbgPopup_TextRaw(&DAT_ram_010891ac,param_3);
  }
  else if (g_dbg_text_mode == 3) {
    uVar4 = Txt_StyleLetter(param_1 + 0x14);
    DbgPopup_TextFont(&DAT_ram_010891ac,uVar4,*(undefined1 *)((int)param_1 + 0x53));
  }
  else {
    if (g_dbg_text_mode != 4) goto LAB_ram_0004904a;
    DbgPopup_TextAlign(&DAT_ram_010891ac,param_1[0x16],param_1[0x17]);
  }
  param_3 = &DAT_ram_010891ac;
LAB_ram_0004904a:
  if (g_dbg_text_frame != '\0') {
    sVar1 = param_2[1];
    sVar2 = *param_2;
    sVar7 = param_2[3] + sVar1 + -1;
    sVar6 = param_2[2] + sVar2 + -1;
    CWnd_DrawLine(*param_1,(int)sVar2,(int)sVar1,(int)sVar6,(int)sVar1);
    CWnd_DrawLine(*param_1,(int)sVar6,(int)sVar1,(int)sVar6,(int)sVar7);
    CWnd_DrawLine(*param_1,(int)sVar6,(int)sVar7,(int)sVar2,(int)sVar7);
    CWnd_DrawLine(*param_1,(int)sVar2,(int)sVar7,(int)sVar2,(int)sVar1);
  }
  iVar5 = Txt_Begin(param_1,param_3);
  if (iVar5 != 0) {
    while (iVar5 = Txt_NextRun(param_1,&uStack_24,&uStack_22), iVar5 != 0) {
      Txt_DrawRun(param_1 + 6,param_1 + 0xd,param_1[1],uStack_24,uStack_22);
    }
  }
  CWnd_SetClipC(*param_1,uVar3);
  return;
}


/* ---- disassembly ----
ram:00048f5c  addi -0x2c,sp,sp
ram:00048f60  st.w lp,0x28[sp]
ram:00048f64  st.w r23,0x24[sp]
ram:00048f68  st.w r24,0x20[sp]
ram:00048f6c  st.w r25,0x1c[sp]
ram:00048f70  st.w r26,0x18[sp]
ram:00048f74  st.w r27,0x14[sp]
ram:00048f78  st.w r28,0x10[sp]
ram:00048f7c  st.w r29,0xc[sp]
ram:00048f80  mov r6,r29
ram:00048f82  mov r7,r28
ram:00048f84  mov r8,r25
ram:00048f86  cmp r0,r25
ram:00048f88  bne 0x00048f8e
ram:00048f8a  jr 0x0004911a
ram:00048f8e  LAB_ram_00048f8e: ld.w 0x0[r29],r17
ram:00048f92  cmp r0,r17
ram:00048f94  bne 0x00048f9a
ram:00048f96  jr 0x0004911a
ram:00048f9a  LAB_ram_00048f9a: ld.h 0x0[r28],r16
ram:00048f9e  mov 0x10891ac,r27
ram:00048fa4  ld.h 0x2[r28],r15
ram:00048fa8  mov r17,r6
ram:00048faa  st.h r16,0x4[sp]
ram:00048fae  movea 0x4,sp,r7
ram:00048fb2  st.h r15,0x6[sp]
ram:00048fb6  jarl 0x00067496,lp
ram:00048fba  ld.h 0x4[sp],r14
ram:00048fbe  ld.h 0x6[sp],r11
ram:00048fc2  st.h r14,0x10[r29]
ram:00048fc6  st.h r11,0x12[r29]
ram:00048fca  ld.hu 0x4[r28],r13
ram:00048fce  add r14,r13
ram:00048fd0  st.h r13,0x14[r29]
ram:00048fd4  ld.hu 0x6[r28],r10
ram:00048fd8  mov 0x2,r6
ram:00048fda  add r11,r10
ram:00048fdc  st.h r10,0x16[r29]
ram:00048fe0  jarl 0x000b1d42,lp
ram:00048fe4  mov 0x0,r6
ram:00048fe6  jarl 0x000b1e44,lp
ram:00048fea  ld.w 0x0[r29],r6
ram:00048fee  movea 0x10,r29,r7
ram:00048ff2  jarl 0x0006060a,lp
ram:00048ff6  mov r10,r23
ram:00048ff8  movhi 0x109,r0,r10
ram:00048ffc  ld.w -0x6e5c[r10],r10
ram:00049000  cmp 0x1,r10
ram:00049002  bne 0x0004900e
ram:00049004  mov r27,r6
ram:00049006  mov r28,r7
ram:00049008  jarl 0x00048c9a,lp
ram:0004900c  br 0x00049048
ram:0004900e  LAB_ram_0004900e: cmp 0x2,r10
ram:00049010  bne 0x0004901c
ram:00049012  mov r27,r6
ram:00049014  mov r25,r7
ram:00049016  jarl 0x00048d7a,lp
ram:0004901a  br 0x00049048
ram:0004901c  LAB_ram_0004901c: cmp 0x3,r10
ram:0004901e  bne 0x00049036
ram:00049020  movea 0x50,r29,r6
ram:00049024  jarl 0x0004990a,lp
ram:00049028  ld.bu 0x53[r29],r8
ram:0004902c  mov r27,r6
ram:0004902e  mov r10,r7
ram:00049030  jarl 0x00048dea,lp
ram:00049034  br 0x00049048
ram:00049036  LAB_ram_00049036: cmp 0x4,r10
ram:00049038  bne 0x0004904a
ram:0004903a  ld.w 0x58[r29],r7
ram:0004903e  ld.w 0x5c[r29],r8
ram:00049042  mov r27,r6
ram:00049044  jarl 0x00048e94,lp
ram:00049048  LAB_ram_00049048: mov r27,r25
ram:0004904a  LAB_ram_0004904a: movhi 0x109,r0,r15
ram:0004904e  ld.bu -0x6e58[r15],r15
ram:00049052  cmp r0,r15
ram:00049054  be 0x000490d4
ram:00049056  ld.hu 0x2[r28],r26
ram:0004905a  ld.hu 0x6[r28],r10
ram:0004905e  ld.hu 0x0[r28],r27
ram:00049062  ld.hu 0x4[r28],r13
ram:00049066  ld.w 0x0[r29],r6
ram:0004906a  add r26,r10
ram:0004906c  addi -0x1,r10,r28
ram:00049070  mov r27,r7
ram:00049072  sxh r7
ram:00049074  add r27,r13
ram:00049076  addi -0x1,r13,r24
ram:0004907a  mov r24,r9
ram:0004907c  sxh r9
ram:0004907e  mov r26,r8
ram:00049080  sxh r8
ram:00049082  st.w r8,0x0[sp]
ram:00049086  jarl 0x000676ea,lp
ram:0004908a  mov r26,r8
ram:0004908c  sxh r8
ram:0004908e  mov r24,r7
ram:00049090  sxh r7
ram:00049092  mov r7,r9
ram:00049094  ld.w 0x0[r29],r6
ram:00049098  mov r28,r10
ram:0004909a  sxh r10
ram:0004909c  st.w r10,0x0[sp]
ram:000490a0  jarl 0x000676ea,lp
ram:000490a4  mov r24,r7
ram:000490a6  sxh r7
ram:000490a8  mov r27,r9
ram:000490aa  sxh r9
ram:000490ac  ld.w 0x0[r29],r6
ram:000490b0  mov r28,r8
ram:000490b2  sxh r8
ram:000490b4  st.w r8,0x0[sp]
ram:000490b8  jarl 0x000676ea,lp
ram:000490bc  mov r28,r8
ram:000490be  sxh r8
ram:000490c0  mov r27,r7
ram:000490c2  sxh r7
ram:000490c4  ld.w 0x0[r29],r6
ram:000490c8  sxh r26
ram:000490ca  st.w r26,0x0[sp]
ram:000490ce  mov r7,r9
ram:000490d0  jarl 0x000676ea,lp
ram:000490d4  LAB_ram_000490d4: mov r29,r6
ram:000490d6  mov r25,r7
ram:000490d8  jarl 0x00048b70,lp
ram:000490dc  cmp r0,r10
ram:000490de  be 0x00049110
ram:000490e0  br 0x000490fe
ram:000490e2  LAB_ram_000490e2: ld.hu 0xa[sp],r15
ram:000490e6  ld.w 0x4[r29],r8
ram:000490ea  ld.hu 0x8[sp],r9
ram:000490ee  movea 0x18,r29,r6
ram:000490f2  st.w r15,0x0[sp]
ram:000490f6  movea 0x34,r29,r7
ram:000490fa  jarl 0x0004995e,lp
ram:000490fe  LAB_ram_000490fe: mov r29,r6
ram:00049100  movea 0x8,sp,r7
ram:00049104  movea 0xa,sp,r8
ram:00049108  jarl 0x00048a2e,lp
ram:0004910c  cmp r0,r10
ram:0004910e  bne 0x000490e2
ram:00049110  LAB_ram_00049110: ld.w 0x0[r29],r6
ram:00049114  mov r23,r7
ram:00049116  jarl 0x00060640,lp
ram:0004911a  LAB_ram_0004911a: ld.w 0x24[sp],r23
ram:0004911e  ld.w 0x20[sp],r24
ram:00049122  ld.w 0x1c[sp],r25
ram:00049126  ld.w 0x18[sp],r26
ram:0004912a  ld.w 0x14[sp],r27
ram:0004912e  ld.w 0x10[sp],r28
ram:00049132  ld.w 0xc[sp],r29
ram:00049136  ld.w 0x28[sp],lp
ram:0004913a  addi 0x2c,sp,sp
ram:0004913e  jmp [lp]
*/
