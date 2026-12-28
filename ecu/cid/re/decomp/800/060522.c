// CTextBase_DrawPlain @ ram:00060522  (346 bytes)

/* one line, no escape codes */

void CTextBase_DrawPlain(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  short local_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  
  local_20 = (short)*param_2;
  sStack_1e = (short)((uint)*param_2 >> 0x10);
  sStack_1c = *(short *)(param_2 + 1) + local_20;
  sStack_1a = *(short *)((int)param_2 + 6) + sStack_1e;
  GUI_SetTextMode(2);
  GUI_SetTextStyle(0);
  uVar5 = Tpl_Font(&g_template_db,*(undefined1 *)(param_1 + 0x8a));
  GUI_SetFont(uVar5);
  uVar5 = CTextBase_SetClip(param_1,&local_20);
  sVar2 = sStack_1c;
  cVar1 = *(char *)(param_1 + 0x8b);
  iVar7 = 0;
  if (cVar1 == '\0') {
    sVar2 = (short)(((int)sStack_1c - (int)local_20) / 2) + local_20;
    uVar6 = CWnd_TextWidth(param_1,param_3,*(undefined2 *)(param_1 + 0x80));
    iVar7 = (int)(short)(sVar2 - (short)(uVar6 >> 1));
  }
  else if (cVar1 == '\x01') {
    iVar7 = (int)local_20;
  }
  else if (cVar1 == '\x02') {
    sVar4 = CWnd_TextWidth(param_1,param_3,*(undefined2 *)(param_1 + 0x80));
    iVar7 = (int)(short)(sVar2 - sVar4);
  }
  sVar2 = sStack_1a;
  cVar1 = *(char *)(param_1 + 0x8c);
  iVar3 = 0;
  if (cVar1 == '\0') {
    iVar3 = (int)sStack_1e;
  }
  else if (cVar1 == '\x04') {
    sVar4 = GUI_GetFontDistY();
    iVar3 = (int)(short)(sVar2 - sVar4);
  }
  else if (cVar1 == '\f') {
    sVar2 = (short)(((int)sStack_1a - (int)sStack_1e) / 2) + sStack_1e;
    uVar6 = GUI_GetFontDistY();
    iVar3 = (int)(short)(sVar2 - (short)((uVar6 & 0xfffe) >> 1));
  }
  if (*(char *)(param_1 + 0x8e) != '\0') {
    CWnd_DrawStringAt(param_1,iVar7,iVar3,param_3);
  }
  CWnd_SetClipC(param_1,uVar5);
  return;
}


/* ---- disassembly ----
ram:00060522  addi -0x20,sp,sp
ram:00060526  st.w lp,0x1c[sp]
ram:0006052a  st.w r25,0x18[sp]
ram:0006052e  st.w r26,0x14[sp]
ram:00060532  st.w r27,0x10[sp]
ram:00060536  st.w r28,0xc[sp]
ram:0006053a  st.w r29,0x8[sp]
ram:0006053e  ld.h 0x0[r7],r17
ram:00060542  mov r8,r26
ram:00060544  movhi -0x1,r0,r18
ram:00060548  ld.h 0x2[r7],r14
ram:0006054c  and r18,r10
ram:0006054e  or r17,r10
ram:00060550  andi 0xffff,r10,r13
ram:00060554  shl 0x10,r14
ram:00060556  or r13,r14
ram:00060558  mov r14,r17
ram:0006055a  ld.hu 0x4[r7],r16
ram:0006055e  st.h r17,0x0[sp]
ram:00060562  sar 0x10,r14
ram:00060564  ld.hu 0x6[r7],r13
ram:00060568  st.h r14,0x2[sp]
ram:0006056c  add r17,r16
ram:0006056e  st.h r16,0x4[sp]
ram:00060572  add r14,r13
ram:00060574  st.h r13,0x6[sp]
ram:00060578  mov r6,r29
ram:0006057a  mov 0x2,r6
ram:0006057c  jarl 0x000b0e92,lp
ram:00060580  mov 0x0,r6
ram:00060582  jarl 0x000b0f94,lp
ram:00060586  ld.bu 0x8a[r29],r7
ram:0006058a  mov 0x10a9004,r6
ram:00060590  jarl 0x0005d58a,lp
ram:00060594  mov r10,r6
ram:00060596  jarl 0x000b0e74,lp
ram:0006059a  mov r29,r6
ram:0006059c  mov sp,r7
ram:0006059e  jarl 0x000604e8,lp
ram:000605a2  mov r10,r25
ram:000605a4  ld.bu 0x8b[r29],r10
ram:000605a8  mov 0x0,r28
ram:000605aa  cmp 0x1,r10
ram:000605ac  bc 0x000605b6
ram:000605ae  be 0x000605de
ram:000605b0  cmp 0x2,r10
ram:000605b2  be 0x000605e4
ram:000605b4  br 0x000605f8
ram:000605b6  LAB_ram_000605b6: ld.h 0x4[sp],r28
ram:000605ba  ld.h 0x0[sp],r12
ram:000605be  ld.hu 0x80[r29],r8
ram:000605c2  mov r29,r6
ram:000605c4  mov r26,r7
ram:000605c6  sub r12,r28
ram:000605c8  mov r28,r11
ram:000605ca  shr 0x1f,r11
ram:000605cc  add r11,r28
ram:000605ce  sar 0x1,r28
ram:000605d0  add r12,r28
ram:000605d2  jarl 0x0006709e,lp
ram:000605d6  shr 0x1,r10
ram:000605d8  sub r10,r28
ram:000605da  sxh r28
ram:000605dc  br 0x000605f8
ram:000605de  LAB_ram_000605de: ld.h 0x0[sp],r28
ram:000605e2  br 0x000605f8
ram:000605e4  LAB_ram_000605e4: ld.hu 0x80[r29],r8
ram:000605e8  ld.h 0x4[sp],r28
ram:000605ec  mov r29,r6
ram:000605ee  mov r26,r7
ram:000605f0  jarl 0x0006709e,lp
ram:000605f4  sub r10,r28
ram:000605f6  sxh r28
ram:000605f8  LAB_ram_000605f8: ld.bu 0x8c[r29],r10
ram:000605fc  mov 0x0,r8
ram:000605fe  cmp r0,r10
ram:00060600  be 0x00060630
ram:00060602  cmp 0x4,r10
ram:00060604  be 0x00060636
ram:00060606  cmp 0xc,r10
ram:00060608  bne 0x00060644
ram:0006060a  ld.h 0x6[sp],r27
ram:0006060e  ld.h 0x2[sp],r11
ram:00060612  sub r11,r27
ram:00060614  mov r27,r10
ram:00060616  shr 0x1f,r10
ram:00060618  add r10,r27
ram:0006061a  sar 0x1,r27
ram:0006061c  add r11,r27
ram:0006061e  jarl 0x000b0dae,lp
ram:00060622  andi 0xfffe,r10,r10
ram:00060626  shr 0x1,r10
ram:00060628  sub r10,r27
ram:0006062a  mov r27,r8
ram:0006062c  sxh r8
ram:0006062e  br 0x00060644
ram:00060630  LAB_ram_00060630: ld.h 0x2[sp],r8
ram:00060634  br 0x00060644
ram:00060636  LAB_ram_00060636: ld.h 0x6[sp],r27
ram:0006063a  jarl 0x000b0dae,lp
ram:0006063e  sub r10,r27
ram:00060640  mov r27,r8
ram:00060642  sxh r8
ram:00060644  LAB_ram_00060644: ld.bu 0x8e[r29],r14
ram:00060648  cmp r0,r14
ram:0006064a  be 0x00060656
ram:0006064c  mov r29,r6
ram:0006064e  mov r28,r7
ram:00060650  mov r26,r9
ram:00060652  jarl 0x00067262,lp
ram:00060656  LAB_ram_00060656: mov r29,r6
ram:00060658  mov r25,r7
ram:0006065a  jarl 0x0006051e,lp
ram:0006065e  ld.w 0x18[sp],r25
ram:00060662  ld.w 0x14[sp],r26
ram:00060666  ld.w 0x10[sp],r27
ram:0006066a  ld.w 0xc[sp],r28
ram:0006066e  ld.w 0x8[sp],r29
ram:00060672  ld.w 0x1c[sp],lp
ram:00060676  addi 0x20,sp,sp
ram:0006067a  jmp [lp]
*/
