// CPopupCtrlPanel_OnPaint @ ram:0005827e  (186 bytes)

/* Pictures, frame by priority, lines */

undefined4 CPopupCtrlPanel_OnPaint(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if ((DAT_ram_010801c8 & 0x20) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  iVar2 = *(int *)(param_1 + 0x184);
  if (iVar2 == 0) {
    GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                  (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                  (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  }
  else {
    Page_DrawPictures(param_1,*(undefined4 *)(iVar2 + 0x14),*(undefined2 *)(iVar2 + 0x18));
    uVar1 = CPriorityHandling_CountPopupAttr(&DAT_ram_01088ccc);
    iVar2 = Tpl_PopupFrame(&g_template_db,uVar1);
    if (iVar2 != 0) {
      Page_DrawLines(param_1,*(undefined4 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0x10));
    }
    Page_DrawLines(param_1,*(undefined4 *)(*(int *)(param_1 + 0x184) + 0xc),
                   *(undefined2 *)(*(int *)(param_1 + 0x184) + 0x10));
  }
  if ((DAT_ram_010801c8 & 0x20) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:0005827e  add -0x8,sp
ram:00058280  st.w lp,0x4[sp]
ram:00058284  st.w r29,0x0[sp]
ram:00058288  movhi 0x108,r0,r1
ram:0005828c  tst1 0x5,0x1c8[r1]
ram:00058290  mov r6,r29
ram:00058292  be 0x000582a0
ram:00058294  clr1 0x5,-0xbde[r0]
ram:00058298  clr1 0x5,-0xbbe[r0]
ram:0005829c  clr1 0x5,-0xbfe[r0]
ram:000582a0  LAB_ram_000582a0: ld.w 0x184[r29],r10
ram:000582a4  cmp r0,r10
ram:000582a6  be 0x000582f4
ram:000582a8  ld.w 0x14[r10],r7
ram:000582ac  ld.hu 0x18[r10],r8
ram:000582b0  mov r29,r6
ram:000582b2  jarl 0x0004fa68,lp
ram:000582b6  mov 0x1088ccc,r6
ram:000582bc  jarl 0x0003d228,lp
ram:000582c0  mov r10,r7
ram:000582c2  zxb r7
ram:000582c4  mov 0x10a9004,r6
ram:000582ca  jarl 0x0005d3f6,lp
ram:000582ce  cmp r0,r10
ram:000582d0  be 0x000582e0
ram:000582d2  ld.w 0xc[r10],r7
ram:000582d6  ld.hu 0x10[r10],r8
ram:000582da  mov r29,r6
ram:000582dc  jarl 0x0004faec,lp
ram:000582e0  LAB_ram_000582e0: ld.w 0x184[r29],r10
ram:000582e4  ld.hu 0x10[r10],r8
ram:000582e8  ld.w 0xc[r10],r7
ram:000582ec  mov r29,r6
ram:000582ee  jarl 0x0004faec,lp
ram:000582f2  br 0x00058314
ram:000582f4  LAB_ram_000582f4: ld.hu 0x14[r29],r13
ram:000582f8  ld.h 0x10[r29],r6
ram:000582fc  ld.h 0x12[r29],r7
ram:00058300  ld.hu 0x16[r29],r10
ram:00058304  add r6,r13
ram:00058306  addi -0x1,r13,r8
ram:0005830a  add r7,r10
ram:0005830c  addi -0x1,r10,r9
ram:00058310  jarl 0x000b1c70,lp
ram:00058314  LAB_ram_00058314: movhi 0x108,r0,r1
ram:00058318  tst1 0x5,0x1c8[r1]
ram:0005831c  be 0x0005832a
ram:0005831e  clr1 0x5,-0xbde[r0]
ram:00058322  clr1 0x5,-0xbbe[r0]
ram:00058326  set1 0x5,-0xbfe[r0]
ram:0005832a  LAB_ram_0005832a: ld.w 0x4[sp],lp
ram:0005832e  ld.w 0x0[sp],r29
ram:00058332  mov 0x1,r10
ram:00058334  add 0x8,sp
ram:00058336  jmp [lp]
*/
