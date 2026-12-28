// CPageCtrlPanel_OnPaint @ ram:000579de  (144 bytes)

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
ram:000579de  add -0x8,sp
ram:000579e0  st.w lp,0x4[sp]
ram:000579e4  st.w r29,0x0[sp]
ram:000579e8  movhi 0x108,r0,r1
ram:000579ec  tst1 0x5,0x1c8[r1]
ram:000579f0  mov r6,r29
ram:000579f2  be 0x00057a00
ram:000579f4  clr1 0x5,-0xbde[r0]
ram:000579f8  clr1 0x5,-0xbbe[r0]
ram:000579fc  clr1 0x5,-0xbfe[r0]
ram:00057a00  LAB_ram_00057a00: ld.w 0x188[r29],r10
ram:00057a04  cmp r0,r10
ram:00057a06  be 0x00057a2a
ram:00057a08  ld.w 0x14[r10],r7
ram:00057a0c  ld.hu 0x18[r10],r8
ram:00057a10  mov r29,r6
ram:00057a12  jarl 0x0004fb72,lp
ram:00057a16  ld.w 0x188[r29],r10
ram:00057a1a  ld.hu 0x10[r10],r8
ram:00057a1e  ld.w 0xc[r10],r7
ram:00057a22  mov r29,r6
ram:00057a24  jarl 0x0004fbf6,lp
ram:00057a28  br 0x00057a4a
ram:00057a2a  LAB_ram_00057a2a: ld.hu 0x14[r29],r14
ram:00057a2e  ld.h 0x10[r29],r6
ram:00057a32  ld.h 0x12[r29],r7
ram:00057a36  ld.hu 0x16[r29],r11
ram:00057a3a  add r6,r14
ram:00057a3c  addi -0x1,r14,r8
ram:00057a40  add r7,r11
ram:00057a42  addi -0x1,r11,r9
ram:00057a46  jarl 0x000b2b20,lp
ram:00057a4a  LAB_ram_00057a4a: movhi 0x108,r0,r1
ram:00057a4e  tst1 0x5,0x1c8[r1]
ram:00057a52  be 0x00057a60
ram:00057a54  clr1 0x5,-0xbde[r0]
ram:00057a58  clr1 0x5,-0xbbe[r0]
ram:00057a5c  set1 0x5,-0xbfe[r0]
ram:00057a60  LAB_ram_00057a60: ld.w 0x4[sp],lp
ram:00057a64  ld.w 0x0[sp],r29
ram:00057a68  mov 0x1,r10
ram:00057a6a  add 0x8,sp
ram:00057a6c  jmp [lp]
*/
