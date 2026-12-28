// CWnd_DrawFrame @ ram:0006767c  (110 bytes)

/* outline without its corners */

void CWnd_DrawFrame(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  iVar3 = (int)param_4;
  LCD_DrawHLine(iVar4,(int)param_3,iVar3);
  LCD_DrawHLine(iVar4,(int)param_5,iVar3);
  iVar2 = param_3 + 1;
  iVar1 = param_5 + -1;
  LCD_DrawVLine(iVar4,iVar2,iVar1);
  LCD_DrawVLine(iVar3,iVar2,iVar1);
  return;
}


/* ---- disassembly ----
ram:0006767c  addi -0x14,sp,sp
ram:00067680  st.w lp,0x10[sp]
ram:00067684  st.w r26,0xc[sp]
ram:00067688  ld.h 0x14[sp],r26
ram:0006768c  st.w r29,0x0[sp]
ram:00067690  mov r7,r29
ram:00067692  sxh r29
ram:00067694  mov r29,r6
ram:00067696  st.w r27,0x8[sp]
ram:0006769a  mov r8,r27
ram:0006769c  sxh r27
ram:0006769e  mov r27,r7
ram:000676a0  st.w r28,0x4[sp]
ram:000676a4  mov r9,r28
ram:000676a6  sxh r28
ram:000676a8  mov r28,r8
ram:000676aa  jarl 0x000b30c4,lp
ram:000676ae  mov r29,r6
ram:000676b0  mov r26,r7
ram:000676b2  mov r28,r8
ram:000676b4  jarl 0x000b30c4,lp
ram:000676b8  mov r29,r6
ram:000676ba  add 0x1,r27
ram:000676bc  mov r27,r7
ram:000676be  add -0x1,r26
ram:000676c0  mov r26,r8
ram:000676c2  jarl 0x000b3182,lp
ram:000676c6  mov r28,r6
ram:000676c8  mov r27,r7
ram:000676ca  mov r26,r8
ram:000676cc  jarl 0x000b3182,lp
ram:000676d0  ld.w 0xc[sp],r26
ram:000676d4  ld.w 0x8[sp],r27
ram:000676d8  ld.w 0x4[sp],r28
ram:000676dc  ld.w 0x0[sp],r29
ram:000676e0  ld.w 0x10[sp],lp
ram:000676e4  addi 0x14,sp,sp
ram:000676e8  jmp [lp]
*/
