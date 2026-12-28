// CListWindow_HandleTextItem @ ram:00061952  (140 bytes)

undefined1
CListWindow_HandleTextItem(undefined4 param_1,undefined1 *param_2,short param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *param_2;
  iVar3 = CListWindow_Text(param_1,uVar1);
  uVar2 = 0;
  iVar4 = CListWindow_CreateText(param_1,iVar3);
  if (iVar4 != 0) {
    uVar2 = CCtrl_HandleItem(iVar3 + 0x14,param_2 + 1,param_3 + -1,param_4,uVar1);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00061952  addi -0x24,sp,sp
ram:00061956  st.w lp,0x20[sp]
ram:0006195a  st.w r27,0xc[sp]
ram:0006195e  mov r8,r27
ram:00061960  st.w r23,0x1c[sp]
ram:00061964  st.w r24,0x18[sp]
ram:00061968  st.w r25,0x14[sp]
ram:0006196c  st.w r26,0x10[sp]
ram:00061970  st.w r29,0x4[sp]
ram:00061974  st.w r28,0x8[sp]
ram:00061978  mov r7,r28
ram:0006197a  ld.bu 0x0[r28],r26
ram:0006197e  zxh r27
ram:00061980  mov r9,r23
ram:00061982  mov r6,r24
ram:00061984  mov r26,r7
ram:00061986  jarl 0x0006109c,lp
ram:0006198a  mov 0x0,r29
ram:0006198c  mov r24,r6
ram:0006198e  mov r10,r25
ram:00061990  mov r25,r7
ram:00061992  jarl 0x000610d2,lp
ram:00061996  cmp r0,r10
ram:00061998  be 0x000619b6
ram:0006199a  movea 0x14,r25,r6
ram:0006199e  addi 0x1,r28,r7
ram:000619a2  addi -0x1,r27,r8
ram:000619a6  zxh r8
ram:000619a8  mov r23,r9
ram:000619aa  st.w r26,0x0[sp]
ram:000619ae  jarl 0x0004a94c,lp
ram:000619b2  mov r10,r29
ram:000619b4  zxb r29
ram:000619b6  LAB_ram_000619b6: mov r29,r10
ram:000619b8  ld.w 0x1c[sp],r23
ram:000619bc  ld.w 0x18[sp],r24
ram:000619c0  ld.w 0x14[sp],r25
ram:000619c4  ld.w 0x10[sp],r26
ram:000619c8  ld.w 0xc[sp],r27
ram:000619cc  ld.w 0x8[sp],r28
ram:000619d0  ld.w 0x4[sp],r29
ram:000619d4  ld.w 0x20[sp],lp
ram:000619d8  addi 0x24,sp,sp
ram:000619dc  jmp [lp]
*/
