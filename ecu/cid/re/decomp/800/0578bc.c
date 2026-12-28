// CPageCtrlPanel_OnPaint @ ram:000578bc  (144 bytes)

/* Pictures, then lines of the page template */

undefined4 CPageCtrlPanel_OnPaint(int param_1)

{
  int iVar1;
  
  if ((DAT_ram_010801c8 & 0x20) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  iVar1 = *(int *)(param_1 + 0x188);
  if (iVar1 == 0) {
    GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                  (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                  (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  }
  else {
    Page_DrawPictures(param_1,*(undefined4 *)(iVar1 + 0x14),*(undefined2 *)(iVar1 + 0x18));
    Page_DrawLines(param_1,*(undefined4 *)(*(int *)(param_1 + 0x188) + 0xc),
                   *(undefined2 *)(*(int *)(param_1 + 0x188) + 0x10));
  }
  if ((DAT_ram_010801c8 & 0x20) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:000578bc  add -0x8,sp
ram:000578be  st.w lp,0x4[sp]
ram:000578c2  st.w r29,0x0[sp]
ram:000578c6  movhi 0x108,r0,r1
ram:000578ca  tst1 0x5,0x1c8[r1]
ram:000578ce  mov r6,r29
ram:000578d0  be 0x000578de
ram:000578d2  clr1 0x5,-0xbde[r0]
ram:000578d6  clr1 0x5,-0xbbe[r0]
ram:000578da  clr1 0x5,-0xbfe[r0]
ram:000578de  LAB_ram_000578de: ld.w 0x188[r29],r10
ram:000578e2  cmp r0,r10
ram:000578e4  be 0x00057908
ram:000578e6  ld.w 0x14[r10],r7
ram:000578ea  ld.hu 0x18[r10],r8
ram:000578ee  mov r29,r6
ram:000578f0  jarl 0x0004fa68,lp
ram:000578f4  ld.w 0x188[r29],r10
ram:000578f8  ld.hu 0x10[r10],r8
ram:000578fc  ld.w 0xc[r10],r7
ram:00057900  mov r29,r6
ram:00057902  jarl 0x0004faec,lp
ram:00057906  br 0x00057928
ram:00057908  LAB_ram_00057908: ld.hu 0x14[r29],r14
ram:0005790c  ld.h 0x10[r29],r6
ram:00057910  ld.h 0x12[r29],r7
ram:00057914  ld.hu 0x16[r29],r11
ram:00057918  add r6,r14
ram:0005791a  addi -0x1,r14,r8
ram:0005791e  add r7,r11
ram:00057920  addi -0x1,r11,r9
ram:00057924  jarl 0x000b1c70,lp
ram:00057928  LAB_ram_00057928: movhi 0x108,r0,r1
ram:0005792c  tst1 0x5,0x1c8[r1]
ram:00057930  be 0x0005793e
ram:00057932  clr1 0x5,-0xbde[r0]
ram:00057936  clr1 0x5,-0xbbe[r0]
ram:0005793a  set1 0x5,-0xbfe[r0]
ram:0005793e  LAB_ram_0005793e: ld.w 0x4[sp],lp
ram:00057942  ld.w 0x0[sp],r29
ram:00057946  mov 0x1,r10
ram:00057948  add 0x8,sp
ram:0005794a  jmp [lp]
*/
