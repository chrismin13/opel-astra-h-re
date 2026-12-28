// Txt_SetStart @ ram:00049f14  (402 bytes)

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
ram:00049f14  addi -0x28,sp,sp
ram:00049f18  st.w lp,0x24[sp]
ram:00049f1c  st.w r28,0x10[sp]
ram:00049f20  mov r7,r28
ram:00049f22  st.w r29,0xc[sp]
ram:00049f26  mov r6,r29
ram:00049f28  st.w r24,0x20[sp]
ram:00049f2c  st.w r25,0x1c[sp]
ram:00049f30  st.w r27,0x14[sp]
ram:00049f34  mov 0x1,r17
ram:00049f36  st.w r26,0x18[sp]
ram:00049f3a  movhi 0x109,r0,r26
ram:00049f3e  st.b r17,-0x68fc[r26]
ram:00049f42  st.h r0,0x1a[r29]
ram:00049f46  ld.hu 0x18[r28],r6
ram:00049f4a  ld.bu 0x3[r28],r7
ram:00049f4e  mov r8,r27
ram:00049f50  jarl 0x000492e0,lp
ram:00049f54  mov r10,r7
ram:00049f56  zxb r7
ram:00049f58  mov 0x10a9004,r6
ram:00049f5e  jarl 0x0005d58a,lp
ram:00049f62  mov r10,r6
ram:00049f64  jarl 0x000b0e74,lp
ram:00049f68  mov r29,r6
ram:00049f6a  mov r28,r7
ram:00049f6c  mov r27,r8
ram:00049f6e  movea 0xb,sp,r14
ram:00049f72  st.w r14,0x0[sp]
ram:00049f76  movea 0xa,sp,r9
ram:00049f7a  jarl 0x0004943c,lp
ram:00049f7e  mov r10,r25
ram:00049f80  zxh r25
ram:00049f82  mov r29,r6
ram:00049f84  jarl 0x000497b8,lp
ram:00049f88  mov r29,r6
ram:00049f8a  movhi 0x109,r0,r8
ram:00049f8e  ld.h -0x68da[r8],r8
ram:00049f92  movhi 0x109,r0,r9
ram:00049f96  ld.h -0x68d6[r9],r9
ram:00049f9a  st.w r0,0x4[sp]
ram:00049f9e  st.w r10,0x0[sp]
ram:00049fa2  mov r28,r7
ram:00049fa4  jarl 0x00049368,lp
ram:00049fa8  movhi 0x109,r0,r27
ram:00049fac  st.h r10,-0x68d4[r27]
ram:00049fb0  ld.bu 0xa[sp],r11
ram:00049fb4  movhi 0x108,r0,r1
ram:00049fb8  st.b r11,0x39d[r1]
ram:00049fbc  ld.bu 0xb[sp],r10
ram:00049fc0  movhi 0x108,r0,r1
ram:00049fc4  st.b r10,0x39e[r1]
ram:00049fc8  movhi 0x108,r0,r1
ram:00049fcc  st.h r0,0x3a0[r1]
ram:00049fd0  ld.bu -0x68fc[r26],r26
ram:00049fd4  ld.h -0x68d4[r27],r27
ram:00049fd8  mov r29,r6
ram:00049fda  mov r26,r7
ram:00049fdc  jarl 0x0004978c,lp
ram:00049fe0  add r10,r27
ram:00049fe2  sxh r27
ram:00049fe4  mov r29,r6
ram:00049fe6  mov r26,r7
ram:00049fe8  jarl 0x00049780,lp
ram:00049fec  add r27,r10
ram:00049fee  mov r10,r26
ram:00049ff0  sxh r26
ram:00049ff2  jarl 0x000b0dae,lp
ram:00049ff6  mov r29,r6
ram:00049ff8  mov r28,r7
ram:00049ffa  mov r27,r8
ram:00049ffc  mov r26,r9
ram:00049ffe  zxh r10
ram:0004a000  st.w r10,0x0[sp]
ram:0004a004  mov 0x1,r15
ram:0004a006  st.w r15,0x4[sp]
ram:0004a00a  jarl 0x00049368,lp
ram:0004a00e  movhi 0x109,r0,r11
ram:0004a012  ld.w -0x68e0[r11],r11
ram:0004a016  ld.w 0x0[r11],r11
ram:0004a01a  ld.h 0x10[r11],r6
ram:0004a01e  ld.h 0x12[r11],r7
ram:0004a022  zxh r10
ram:0004a024  add r25,r6
ram:0004a026  add r10,r7
ram:0004a028  jarl 0x000b0dca,lp
ram:0004a02c  ld.w 0x0[r28],r13
ram:0004a030  st.w r13,0x0[r29]
ram:0004a034  ld.w 0x4[r28],r12
ram:0004a038  st.w r12,0x4[r29]
ram:0004a03c  ld.w 0x8[r28],r11
ram:0004a040  st.w r11,0x8[r29]
ram:0004a044  ld.w 0xc[r28],r10
ram:0004a048  st.w r10,0xc[r29]
ram:0004a04c  ld.w 0x10[r28],r17
ram:0004a050  st.w r17,0x10[r29]
ram:0004a054  ld.w 0x14[r28],r16
ram:0004a058  movhi 0x108,r0,r1
ram:0004a05c  st.w r16,0x14[r29]
ram:0004a060  ld.w 0x18[r28],r10
ram:0004a064  st.b r0,0x10[r29]
ram:0004a068  st.b r0,0x11[r29]
ram:0004a06c  st.b r0,0x12[r29]
ram:0004a070  st.w r10,0x18[r29]
ram:0004a074  st.b r0,0x13[r29]
ram:0004a078  st.b r0,0x14[r29]
ram:0004a07c  st.h r0,0x16[r29]
ram:0004a080  st.b r0,0x39c[r1]
ram:0004a084  ld.w 0x20[sp],r24
ram:0004a088  ld.w 0x1c[sp],r25
ram:0004a08c  ld.w 0x18[sp],r26
ram:0004a090  ld.w 0x14[sp],r27
ram:0004a094  ld.w 0x10[sp],r28
ram:0004a098  ld.w 0xc[sp],r29
ram:0004a09c  ld.w 0x24[sp],lp
ram:0004a0a0  addi 0x28,sp,sp
ram:0004a0a4  jmp [lp]
*/
