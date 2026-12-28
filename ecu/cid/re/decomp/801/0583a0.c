// CPopupCtrlPanel_OnPaint @ ram:000583a0  (186 bytes)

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
ram:000583a0  add -0x8,sp
ram:000583a2  st.w lp,0x4[sp]
ram:000583a6  st.w r29,0x0[sp]
ram:000583aa  movhi 0x108,r0,r1
ram:000583ae  tst1 0x5,0x1c8[r1]
ram:000583b2  mov r6,r29
ram:000583b4  be 0x000583c2
ram:000583b6  clr1 0x5,-0xbde[r0]
ram:000583ba  clr1 0x5,-0xbbe[r0]
ram:000583be  clr1 0x5,-0xbfe[r0]
ram:000583c2  LAB_ram_000583c2: ld.w 0x184[r29],r10
ram:000583c6  cmp r0,r10
ram:000583c8  be 0x00058416
ram:000583ca  ld.w 0x14[r10],r7
ram:000583ce  ld.hu 0x18[r10],r8
ram:000583d2  mov r29,r6
ram:000583d4  jarl 0x0004fb72,lp
ram:000583d8  mov 0x1088ccc,r6
ram:000583de  jarl 0x0003d246,lp
ram:000583e2  mov r10,r7
ram:000583e4  zxb r7
ram:000583e6  mov 0x10a9130,r6
ram:000583ec  jarl 0x0005d518,lp
ram:000583f0  cmp r0,r10
ram:000583f2  be 0x00058402
ram:000583f4  ld.w 0xc[r10],r7
ram:000583f8  ld.hu 0x10[r10],r8
ram:000583fc  mov r29,r6
ram:000583fe  jarl 0x0004fbf6,lp
ram:00058402  LAB_ram_00058402: ld.w 0x184[r29],r10
ram:00058406  ld.hu 0x10[r10],r8
ram:0005840a  ld.w 0xc[r10],r7
ram:0005840e  mov r29,r6
ram:00058410  jarl 0x0004fbf6,lp
ram:00058414  br 0x00058436
ram:00058416  LAB_ram_00058416: ld.hu 0x14[r29],r13
ram:0005841a  ld.h 0x10[r29],r6
ram:0005841e  ld.h 0x12[r29],r7
ram:00058422  ld.hu 0x16[r29],r10
ram:00058426  add r6,r13
ram:00058428  addi -0x1,r13,r8
ram:0005842c  add r7,r10
ram:0005842e  addi -0x1,r10,r9
ram:00058432  jarl 0x000b2b20,lp
ram:00058436  LAB_ram_00058436: movhi 0x108,r0,r1
ram:0005843a  tst1 0x5,0x1c8[r1]
ram:0005843e  be 0x0005844c
ram:00058440  clr1 0x5,-0xbde[r0]
ram:00058444  clr1 0x5,-0xbbe[r0]
ram:00058448  set1 0x5,-0xbfe[r0]
ram:0005844c  LAB_ram_0005844c: ld.w 0x4[sp],lp
ram:00058450  ld.w 0x0[sp],r29
ram:00058454  mov 0x1,r10
ram:00058456  add 0x8,sp
ram:00058458  jmp [lp]
*/
