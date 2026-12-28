// Txt_SetStart @ ram:0004a01e  (402 bytes)

/* position of the first line */

void Txt_SetStart(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  
  DAT_ram_01089704 = 1;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  uVar1 = Txt_LetterToFont(*(undefined2 *)(param_2 + 6),*(undefined1 *)((int)param_2 + 3));
  uVar6 = Tpl_Font(&g_template_db,uVar1);
  GUI_SetFont(uVar6);
  uVar7 = Txt_LineX(param_1,param_2,param_3,&uStack_1e,&uStack_1d);
  uVar6 = Txt_TotalHeight(param_1);
  sVar2 = Txt_LineY(param_1,param_2,(int)DAT_ram_01089726,(int)DAT_ram_0108972a,uVar6,0);
  uVar1 = DAT_ram_01089704;
  DAT_ram_0108039d = uStack_1e;
  DAT_ram_0108039e = uStack_1d;
  DAT_ram_010803a0 = 0;
  DAT_ram_0108972c = sVar2;
  sVar3 = Txt_LineTop(param_1,DAT_ram_01089704);
  sVar4 = Txt_LineHeight(param_1,uVar1);
  uVar5 = GUI_GetFontDistY();
  uVar8 = Txt_LineY(param_1,param_2,(int)(short)(sVar2 + sVar3),(int)(short)(sVar4 + sVar2 + sVar3),
                    uVar5,1);
  GUI_GotoXY((int)*(short *)(*DAT_ram_01089720 + 0x10) + (uVar7 & 0xffff),
             (int)*(short *)(*DAT_ram_01089720 + 0x12) + (uVar8 & 0xffff));
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  uVar6 = param_2[6];
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  param_1[6] = uVar6;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  DAT_ram_0108039c = 0;
  return;
}


/* ---- disassembly ----
ram:0004a01e  addi -0x28,sp,sp
ram:0004a022  st.w lp,0x24[sp]
ram:0004a026  st.w r28,0x10[sp]
ram:0004a02a  mov r7,r28
ram:0004a02c  st.w r29,0xc[sp]
ram:0004a030  mov r6,r29
ram:0004a032  st.w r24,0x20[sp]
ram:0004a036  st.w r25,0x1c[sp]
ram:0004a03a  st.w r27,0x14[sp]
ram:0004a03e  mov 0x1,r17
ram:0004a040  st.w r26,0x18[sp]
ram:0004a044  movhi 0x109,r0,r26
ram:0004a048  st.b r17,-0x68fc[r26]
ram:0004a04c  st.h r0,0x1a[r29]
ram:0004a050  ld.hu 0x18[r28],r6
ram:0004a054  ld.bu 0x3[r28],r7
ram:0004a058  mov r8,r27
ram:0004a05a  jarl 0x000493ea,lp
ram:0004a05e  mov r10,r7
ram:0004a060  zxb r7
ram:0004a062  mov 0x10a9130,r6
ram:0004a068  jarl 0x0005d6ac,lp
ram:0004a06c  mov r10,r6
ram:0004a06e  jarl 0x000b1d24,lp
ram:0004a072  mov r29,r6
ram:0004a074  mov r28,r7
ram:0004a076  mov r27,r8
ram:0004a078  movea 0xb,sp,r14
ram:0004a07c  st.w r14,0x0[sp]
ram:0004a080  movea 0xa,sp,r9
ram:0004a084  jarl 0x00049546,lp
ram:0004a088  mov r10,r25
ram:0004a08a  zxh r25
ram:0004a08c  mov r29,r6
ram:0004a08e  jarl 0x000498c2,lp
ram:0004a092  mov r29,r6
ram:0004a094  movhi 0x109,r0,r8
ram:0004a098  ld.h -0x68da[r8],r8
ram:0004a09c  movhi 0x109,r0,r9
ram:0004a0a0  ld.h -0x68d6[r9],r9
ram:0004a0a4  st.w r0,0x4[sp]
ram:0004a0a8  st.w r10,0x0[sp]
ram:0004a0ac  mov r28,r7
ram:0004a0ae  jarl 0x00049472,lp
ram:0004a0b2  movhi 0x109,r0,r27
ram:0004a0b6  st.h r10,-0x68d4[r27]
ram:0004a0ba  ld.bu 0xa[sp],r11
ram:0004a0be  movhi 0x108,r0,r1
ram:0004a0c2  st.b r11,0x39d[r1]
ram:0004a0c6  ld.bu 0xb[sp],r10
ram:0004a0ca  movhi 0x108,r0,r1
ram:0004a0ce  st.b r10,0x39e[r1]
ram:0004a0d2  movhi 0x108,r0,r1
ram:0004a0d6  st.h r0,0x3a0[r1]
ram:0004a0da  ld.bu -0x68fc[r26],r26
ram:0004a0de  ld.h -0x68d4[r27],r27
ram:0004a0e2  mov r29,r6
ram:0004a0e4  mov r26,r7
ram:0004a0e6  jarl 0x00049896,lp
ram:0004a0ea  add r10,r27
ram:0004a0ec  sxh r27
ram:0004a0ee  mov r29,r6
ram:0004a0f0  mov r26,r7
ram:0004a0f2  jarl 0x0004988a,lp
ram:0004a0f6  add r27,r10
ram:0004a0f8  mov r10,r26
ram:0004a0fa  sxh r26
ram:0004a0fc  jarl 0x000b1c5e,lp
ram:0004a100  mov r29,r6
ram:0004a102  mov r28,r7
ram:0004a104  mov r27,r8
ram:0004a106  mov r26,r9
ram:0004a108  zxh r10
ram:0004a10a  st.w r10,0x0[sp]
ram:0004a10e  mov 0x1,r15
ram:0004a110  st.w r15,0x4[sp]
ram:0004a114  jarl 0x00049472,lp
ram:0004a118  movhi 0x109,r0,r11
ram:0004a11c  ld.w -0x68e0[r11],r11
ram:0004a120  ld.w 0x0[r11],r11
ram:0004a124  ld.h 0x10[r11],r6
ram:0004a128  ld.h 0x12[r11],r7
ram:0004a12c  zxh r10
ram:0004a12e  add r25,r6
ram:0004a130  add r10,r7
ram:0004a132  jarl 0x000b1c7a,lp
ram:0004a136  ld.w 0x0[r28],r13
ram:0004a13a  st.w r13,0x0[r29]
ram:0004a13e  ld.w 0x4[r28],r12
ram:0004a142  st.w r12,0x4[r29]
ram:0004a146  ld.w 0x8[r28],r11
ram:0004a14a  st.w r11,0x8[r29]
ram:0004a14e  ld.w 0xc[r28],r10
ram:0004a152  st.w r10,0xc[r29]
ram:0004a156  ld.w 0x10[r28],r17
ram:0004a15a  st.w r17,0x10[r29]
ram:0004a15e  ld.w 0x14[r28],r16
ram:0004a162  movhi 0x108,r0,r1
ram:0004a166  st.w r16,0x14[r29]
ram:0004a16a  ld.w 0x18[r28],r10
ram:0004a16e  st.b r0,0x10[r29]
ram:0004a172  st.b r0,0x11[r29]
ram:0004a176  st.b r0,0x12[r29]
ram:0004a17a  st.w r10,0x18[r29]
ram:0004a17e  st.b r0,0x13[r29]
ram:0004a182  st.b r0,0x14[r29]
ram:0004a186  st.h r0,0x16[r29]
ram:0004a18a  st.b r0,0x39c[r1]
ram:0004a18e  ld.w 0x20[sp],r24
ram:0004a192  ld.w 0x1c[sp],r25
ram:0004a196  ld.w 0x18[sp],r26
ram:0004a19a  ld.w 0x14[sp],r27
ram:0004a19e  ld.w 0x10[sp],r28
ram:0004a1a2  ld.w 0xc[sp],r29
ram:0004a1a6  ld.w 0x24[sp],lp
ram:0004a1aa  addi 0x28,sp,sp
ram:0004a1ae  jmp [lp]
*/
