// CTextBase_DrawStyled @ ram:0006054a  (118 bytes)

/* font and alignment of the control, then the escape-code renderer */

void CTextBase_DrawStyled(int param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_ram_010a9584 = param_1;
  Txt_StyleInit(&DAT_ram_010a95d4);
  DAT_ram_01089720 = &DAT_ram_010a9584;
  Txt_SetFont(&DAT_ram_010a9584,*(undefined1 *)(param_1 + 0x8a));
  Txt_SetAlign(&DAT_ram_010a9584,*(undefined1 *)(param_1 + 0x8b),*(undefined1 *)(param_1 + 0x8c));
  Txt_Draw(&DAT_ram_010a9584,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:0006054a  addi -0x14,sp,sp
ram:0006054e  st.w lp,0x10[sp]
ram:00060552  st.w r27,0x8[sp]
ram:00060556  mov r7,r27
ram:00060558  st.w r26,0xc[sp]
ram:0006055c  mov r8,r26
ram:0006055e  st.w r28,0x4[sp]
ram:00060562  mov r6,r28
ram:00060564  st.w r29,0x0[sp]
ram:00060568  movhi 0x10b,r0,r29
ram:0006056c  st.w r28,-0x6a7c[r29]
ram:00060570  movea -0x6a7c,r29,r29
ram:00060574  movea 0x50,r29,r6
ram:00060578  jarl 0x0004a1b0,lp
ram:0006057c  movhi 0x109,r0,r1
ram:00060580  st.w r29,-0x68e0[r1]
ram:00060584  ld.bu 0x8a[r28],r7
ram:00060588  mov r29,r6
ram:0006058a  jarl 0x000491ae,lp
ram:0006058e  ld.bu 0x8b[r28],r7
ram:00060592  ld.bu 0x8c[r28],r8
ram:00060596  mov r29,r6
ram:00060598  jarl 0x00049140,lp
ram:0006059c  mov r29,r6
ram:0006059e  mov r27,r7
ram:000605a0  mov r26,r8
ram:000605a2  jarl 0x00048f5c,lp
ram:000605a6  ld.w 0xc[sp],r26
ram:000605aa  ld.w 0x8[sp],r27
ram:000605ae  ld.w 0x4[sp],r28
ram:000605b2  ld.w 0x0[sp],r29
ram:000605b6  ld.w 0x10[sp],lp
ram:000605ba  addi 0x14,sp,sp
ram:000605be  jmp [lp]
*/
