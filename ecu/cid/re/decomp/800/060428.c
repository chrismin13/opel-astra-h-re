// CTextBase_DrawStyled @ ram:00060428  (118 bytes)

/* font and alignment of the control, then the escape-code renderer */

void CTextBase_DrawStyled(int param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_ram_010a9458 = param_1;
  Txt_StyleInit(&DAT_ram_010a94a8);
  DAT_ram_01089720 = &DAT_ram_010a9458;
  Txt_SetFont(&DAT_ram_010a9458,*(undefined1 *)(param_1 + 0x8a));
  Txt_SetAlign(&DAT_ram_010a9458,*(undefined1 *)(param_1 + 0x8b),*(undefined1 *)(param_1 + 0x8c));
  Txt_Draw(&DAT_ram_010a9458,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00060428  addi -0x14,sp,sp
ram:0006042c  st.w lp,0x10[sp]
ram:00060430  st.w r27,0x8[sp]
ram:00060434  mov r7,r27
ram:00060436  st.w r26,0xc[sp]
ram:0006043a  mov r8,r26
ram:0006043c  st.w r28,0x4[sp]
ram:00060440  mov r6,r28
ram:00060442  st.w r29,0x0[sp]
ram:00060446  movhi 0x10b,r0,r29
ram:0006044a  st.w r28,-0x6ba8[r29]
ram:0006044e  movea -0x6ba8,r29,r29
ram:00060452  movea 0x50,r29,r6
ram:00060456  jarl 0x0004a0a6,lp
ram:0006045a  movhi 0x109,r0,r1
ram:0006045e  st.w r29,-0x68e0[r1]
ram:00060462  ld.bu 0x8a[r28],r7
ram:00060466  mov r29,r6
ram:00060468  jarl 0x000490a4,lp
ram:0006046c  ld.bu 0x8b[r28],r7
ram:00060470  ld.bu 0x8c[r28],r8
ram:00060474  mov r29,r6
ram:00060476  jarl 0x00049036,lp
ram:0006047a  mov r29,r6
ram:0006047c  mov r27,r7
ram:0006047e  mov r26,r8
ram:00060480  jarl 0x00048e52,lp
ram:00060484  ld.w 0xc[sp],r26
ram:00060488  ld.w 0x8[sp],r27
ram:0006048c  ld.w 0x4[sp],r28
ram:00060490  ld.w 0x0[sp],r29
ram:00060494  ld.w 0x10[sp],lp
ram:00060498  addi 0x14,sp,sp
ram:0006049c  jmp [lp]
*/
