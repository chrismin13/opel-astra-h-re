// CTextBase_DrawPlain @ ram:00060644  (346 bytes)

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
ram:00060644  addi -0x20,sp,sp
ram:00060648  st.w lp,0x1c[sp]
ram:0006064c  st.w r25,0x18[sp]
ram:00060650  st.w r26,0x14[sp]
ram:00060654  st.w r27,0x10[sp]
ram:00060658  st.w r28,0xc[sp]
ram:0006065c  st.w r29,0x8[sp]
ram:00060660  ld.h 0x0[r7],r17
ram:00060664  mov r8,r26
ram:00060666  movhi -0x1,r0,r18
ram:0006066a  ld.h 0x2[r7],r14
ram:0006066e  and r18,r10
ram:00060670  or r17,r10
ram:00060672  andi 0xffff,r10,r13
ram:00060676  shl 0x10,r14
ram:00060678  or r13,r14
ram:0006067a  mov r14,r17
ram:0006067c  ld.hu 0x4[r7],r16
ram:00060680  st.h r17,0x0[sp]
ram:00060684  sar 0x10,r14
ram:00060686  ld.hu 0x6[r7],r13
ram:0006068a  st.h r14,0x2[sp]
ram:0006068e  add r17,r16
ram:00060690  st.h r16,0x4[sp]
ram:00060694  add r14,r13
ram:00060696  st.h r13,0x6[sp]
ram:0006069a  mov r6,r29
ram:0006069c  mov 0x2,r6
ram:0006069e  jarl 0x000b1d42,lp
ram:000606a2  mov 0x0,r6
ram:000606a4  jarl 0x000b1e44,lp
ram:000606a8  ld.bu 0x8a[r29],r7
ram:000606ac  mov 0x10a9130,r6
ram:000606b2  jarl 0x0005d6ac,lp
ram:000606b6  mov r10,r6
ram:000606b8  jarl 0x000b1d24,lp
ram:000606bc  mov r29,r6
ram:000606be  mov sp,r7
ram:000606c0  jarl 0x0006060a,lp
ram:000606c4  mov r10,r25
ram:000606c6  ld.bu 0x8b[r29],r10
ram:000606ca  mov 0x0,r28
ram:000606cc  cmp 0x1,r10
ram:000606ce  bc 0x000606d8
ram:000606d0  be 0x00060700
ram:000606d2  cmp 0x2,r10
ram:000606d4  be 0x00060706
ram:000606d6  br 0x0006071a
ram:000606d8  LAB_ram_000606d8: ld.h 0x4[sp],r28
ram:000606dc  ld.h 0x0[sp],r12
ram:000606e0  ld.hu 0x80[r29],r8
ram:000606e4  mov r29,r6
ram:000606e6  mov r26,r7
ram:000606e8  sub r12,r28
ram:000606ea  mov r28,r11
ram:000606ec  shr 0x1f,r11
ram:000606ee  add r11,r28
ram:000606f0  sar 0x1,r28
ram:000606f2  add r12,r28
ram:000606f4  jarl 0x000671c0,lp
ram:000606f8  shr 0x1,r10
ram:000606fa  sub r10,r28
ram:000606fc  sxh r28
ram:000606fe  br 0x0006071a
ram:00060700  LAB_ram_00060700: ld.h 0x0[sp],r28
ram:00060704  br 0x0006071a
ram:00060706  LAB_ram_00060706: ld.hu 0x80[r29],r8
ram:0006070a  ld.h 0x4[sp],r28
ram:0006070e  mov r29,r6
ram:00060710  mov r26,r7
ram:00060712  jarl 0x000671c0,lp
ram:00060716  sub r10,r28
ram:00060718  sxh r28
ram:0006071a  LAB_ram_0006071a: ld.bu 0x8c[r29],r10
ram:0006071e  mov 0x0,r8
ram:00060720  cmp r0,r10
ram:00060722  be 0x00060752
ram:00060724  cmp 0x4,r10
ram:00060726  be 0x00060758
ram:00060728  cmp 0xc,r10
ram:0006072a  bne 0x00060766
ram:0006072c  ld.h 0x6[sp],r27
ram:00060730  ld.h 0x2[sp],r11
ram:00060734  sub r11,r27
ram:00060736  mov r27,r10
ram:00060738  shr 0x1f,r10
ram:0006073a  add r10,r27
ram:0006073c  sar 0x1,r27
ram:0006073e  add r11,r27
ram:00060740  jarl 0x000b1c5e,lp
ram:00060744  andi 0xfffe,r10,r10
ram:00060748  shr 0x1,r10
ram:0006074a  sub r10,r27
ram:0006074c  mov r27,r8
ram:0006074e  sxh r8
ram:00060750  br 0x00060766
ram:00060752  LAB_ram_00060752: ld.h 0x2[sp],r8
ram:00060756  br 0x00060766
ram:00060758  LAB_ram_00060758: ld.h 0x6[sp],r27
ram:0006075c  jarl 0x000b1c5e,lp
ram:00060760  sub r10,r27
ram:00060762  mov r27,r8
ram:00060764  sxh r8
ram:00060766  LAB_ram_00060766: ld.bu 0x8e[r29],r14
ram:0006076a  cmp r0,r14
ram:0006076c  be 0x00060778
ram:0006076e  mov r29,r6
ram:00060770  mov r28,r7
ram:00060772  mov r26,r9
ram:00060774  jarl 0x00067384,lp
ram:00060778  LAB_ram_00060778: mov r29,r6
ram:0006077a  mov r25,r7
ram:0006077c  jarl 0x00060640,lp
ram:00060780  ld.w 0x18[sp],r25
ram:00060784  ld.w 0x14[sp],r26
ram:00060788  ld.w 0x10[sp],r27
ram:0006078c  ld.w 0xc[sp],r28
ram:00060790  ld.w 0x8[sp],r29
ram:00060794  ld.w 0x1c[sp],lp
ram:00060798  addi 0x20,sp,sp
ram:0006079c  jmp [lp]
*/
