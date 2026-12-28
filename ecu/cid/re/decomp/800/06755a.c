// CWnd_DrawFrame @ ram:0006755a  (110 bytes)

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
ram:0006755a  addi -0x14,sp,sp
ram:0006755e  st.w lp,0x10[sp]
ram:00067562  st.w r26,0xc[sp]
ram:00067566  ld.h 0x14[sp],r26
ram:0006756a  st.w r29,0x0[sp]
ram:0006756e  mov r7,r29
ram:00067570  sxh r29
ram:00067572  mov r29,r6
ram:00067574  st.w r27,0x8[sp]
ram:00067578  mov r8,r27
ram:0006757a  sxh r27
ram:0006757c  mov r27,r7
ram:0006757e  st.w r28,0x4[sp]
ram:00067582  mov r9,r28
ram:00067584  sxh r28
ram:00067586  mov r28,r8
ram:00067588  jarl 0x000b2214,lp
ram:0006758c  mov r29,r6
ram:0006758e  mov r26,r7
ram:00067590  mov r28,r8
ram:00067592  jarl 0x000b2214,lp
ram:00067596  mov r29,r6
ram:00067598  add 0x1,r27
ram:0006759a  mov r27,r7
ram:0006759c  add -0x1,r26
ram:0006759e  mov r26,r8
ram:000675a0  jarl 0x000b22d2,lp
ram:000675a4  mov r28,r6
ram:000675a6  mov r27,r7
ram:000675a8  mov r26,r8
ram:000675aa  jarl 0x000b22d2,lp
ram:000675ae  ld.w 0xc[sp],r26
ram:000675b2  ld.w 0x8[sp],r27
ram:000675b6  ld.w 0x4[sp],r28
ram:000675ba  ld.w 0x0[sp],r29
ram:000675be  ld.w 0x10[sp],lp
ram:000675c2  addi 0x14,sp,sp
ram:000675c6  jmp [lp]
*/
