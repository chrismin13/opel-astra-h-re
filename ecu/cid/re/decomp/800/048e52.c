// Txt_Draw @ ram:00048e52  (484 bytes)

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
    if (g_dbg_text_mode != 4) goto LAB_ram_00048f40;
    DbgPopup_TextAlign(&DAT_ram_010891ac,param_1[0x16],param_1[0x17]);
  }
  param_3 = &DAT_ram_010891ac;
LAB_ram_00048f40:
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
ram:00048e52  addi -0x2c,sp,sp
ram:00048e56  st.w lp,0x28[sp]
ram:00048e5a  st.w r23,0x24[sp]
ram:00048e5e  st.w r24,0x20[sp]
ram:00048e62  st.w r25,0x1c[sp]
ram:00048e66  st.w r26,0x18[sp]
ram:00048e6a  st.w r27,0x14[sp]
ram:00048e6e  st.w r28,0x10[sp]
ram:00048e72  st.w r29,0xc[sp]
ram:00048e76  mov r6,r29
ram:00048e78  mov r7,r28
ram:00048e7a  mov r8,r25
ram:00048e7c  cmp r0,r25
ram:00048e7e  bne 0x00048e84
ram:00048e80  jr 0x00049010
ram:00048e84  LAB_ram_00048e84: ld.w 0x0[r29],r17
ram:00048e88  cmp r0,r17
ram:00048e8a  bne 0x00048e90
ram:00048e8c  jr 0x00049010
ram:00048e90  LAB_ram_00048e90: ld.h 0x0[r28],r16
ram:00048e94  mov 0x10891ac,r27
ram:00048e9a  ld.h 0x2[r28],r15
ram:00048e9e  mov r17,r6
ram:00048ea0  st.h r16,0x4[sp]
ram:00048ea4  movea 0x4,sp,r7
ram:00048ea8  st.h r15,0x6[sp]
ram:00048eac  jarl 0x00067374,lp
ram:00048eb0  ld.h 0x4[sp],r14
ram:00048eb4  ld.h 0x6[sp],r11
ram:00048eb8  st.h r14,0x10[r29]
ram:00048ebc  st.h r11,0x12[r29]
ram:00048ec0  ld.hu 0x4[r28],r13
ram:00048ec4  add r14,r13
ram:00048ec6  st.h r13,0x14[r29]
ram:00048eca  ld.hu 0x6[r28],r10
ram:00048ece  mov 0x2,r6
ram:00048ed0  add r11,r10
ram:00048ed2  st.h r10,0x16[r29]
ram:00048ed6  jarl 0x000b0e92,lp
ram:00048eda  mov 0x0,r6
ram:00048edc  jarl 0x000b0f94,lp
ram:00048ee0  ld.w 0x0[r29],r6
ram:00048ee4  movea 0x10,r29,r7
ram:00048ee8  jarl 0x000604e8,lp
ram:00048eec  mov r10,r23
ram:00048eee  movhi 0x109,r0,r10
ram:00048ef2  ld.w -0x6e5c[r10],r10
ram:00048ef6  cmp 0x1,r10
ram:00048ef8  bne 0x00048f04
ram:00048efa  mov r27,r6
ram:00048efc  mov r28,r7
ram:00048efe  jarl 0x00048b90,lp
ram:00048f02  br 0x00048f3e
ram:00048f04  LAB_ram_00048f04: cmp 0x2,r10
ram:00048f06  bne 0x00048f12
ram:00048f08  mov r27,r6
ram:00048f0a  mov r25,r7
ram:00048f0c  jarl 0x00048c70,lp
ram:00048f10  br 0x00048f3e
ram:00048f12  LAB_ram_00048f12: cmp 0x3,r10
ram:00048f14  bne 0x00048f2c
ram:00048f16  movea 0x50,r29,r6
ram:00048f1a  jarl 0x00049800,lp
ram:00048f1e  ld.bu 0x53[r29],r8
ram:00048f22  mov r27,r6
ram:00048f24  mov r10,r7
ram:00048f26  jarl 0x00048ce0,lp
ram:00048f2a  br 0x00048f3e
ram:00048f2c  LAB_ram_00048f2c: cmp 0x4,r10
ram:00048f2e  bne 0x00048f40
ram:00048f30  ld.w 0x58[r29],r7
ram:00048f34  ld.w 0x5c[r29],r8
ram:00048f38  mov r27,r6
ram:00048f3a  jarl 0x00048d8a,lp
ram:00048f3e  LAB_ram_00048f3e: mov r27,r25
ram:00048f40  LAB_ram_00048f40: movhi 0x109,r0,r15
ram:00048f44  ld.bu -0x6e58[r15],r15
ram:00048f48  cmp r0,r15
ram:00048f4a  be 0x00048fca
ram:00048f4c  ld.hu 0x2[r28],r26
ram:00048f50  ld.hu 0x6[r28],r10
ram:00048f54  ld.hu 0x0[r28],r27
ram:00048f58  ld.hu 0x4[r28],r13
ram:00048f5c  ld.w 0x0[r29],r6
ram:00048f60  add r26,r10
ram:00048f62  addi -0x1,r10,r28
ram:00048f66  mov r27,r7
ram:00048f68  sxh r7
ram:00048f6a  add r27,r13
ram:00048f6c  addi -0x1,r13,r24
ram:00048f70  mov r24,r9
ram:00048f72  sxh r9
ram:00048f74  mov r26,r8
ram:00048f76  sxh r8
ram:00048f78  st.w r8,0x0[sp]
ram:00048f7c  jarl 0x000675c8,lp
ram:00048f80  mov r26,r8
ram:00048f82  sxh r8
ram:00048f84  mov r24,r7
ram:00048f86  sxh r7
ram:00048f88  mov r7,r9
ram:00048f8a  ld.w 0x0[r29],r6
ram:00048f8e  mov r28,r10
ram:00048f90  sxh r10
ram:00048f92  st.w r10,0x0[sp]
ram:00048f96  jarl 0x000675c8,lp
ram:00048f9a  mov r24,r7
ram:00048f9c  sxh r7
ram:00048f9e  mov r27,r9
ram:00048fa0  sxh r9
ram:00048fa2  ld.w 0x0[r29],r6
ram:00048fa6  mov r28,r8
ram:00048fa8  sxh r8
ram:00048faa  st.w r8,0x0[sp]
ram:00048fae  jarl 0x000675c8,lp
ram:00048fb2  mov r28,r8
ram:00048fb4  sxh r8
ram:00048fb6  mov r27,r7
ram:00048fb8  sxh r7
ram:00048fba  ld.w 0x0[r29],r6
ram:00048fbe  sxh r26
ram:00048fc0  st.w r26,0x0[sp]
ram:00048fc4  mov r7,r9
ram:00048fc6  jarl 0x000675c8,lp
ram:00048fca  LAB_ram_00048fca: mov r29,r6
ram:00048fcc  mov r25,r7
ram:00048fce  jarl 0x00048a66,lp
ram:00048fd2  cmp r0,r10
ram:00048fd4  be 0x00049006
ram:00048fd6  br 0x00048ff4
ram:00048fd8  LAB_ram_00048fd8: ld.hu 0xa[sp],r15
ram:00048fdc  ld.w 0x4[r29],r8
ram:00048fe0  ld.hu 0x8[sp],r9
ram:00048fe4  movea 0x18,r29,r6
ram:00048fe8  st.w r15,0x0[sp]
ram:00048fec  movea 0x34,r29,r7
ram:00048ff0  jarl 0x00049854,lp
ram:00048ff4  LAB_ram_00048ff4: mov r29,r6
ram:00048ff6  movea 0x8,sp,r7
ram:00048ffa  movea 0xa,sp,r8
ram:00048ffe  jarl 0x00048924,lp
ram:00049002  cmp r0,r10
ram:00049004  bne 0x00048fd8
ram:00049006  LAB_ram_00049006: ld.w 0x0[r29],r6
ram:0004900a  mov r23,r7
ram:0004900c  jarl 0x0006051e,lp
ram:00049010  LAB_ram_00049010: ld.w 0x24[sp],r23
ram:00049014  ld.w 0x20[sp],r24
ram:00049018  ld.w 0x1c[sp],r25
ram:0004901c  ld.w 0x18[sp],r26
ram:00049020  ld.w 0x14[sp],r27
ram:00049024  ld.w 0x10[sp],r28
ram:00049028  ld.w 0xc[sp],r29
ram:0004902c  ld.w 0x28[sp],lp
ram:00049030  addi 0x2c,sp,sp
ram:00049034  jmp [lp]
*/
