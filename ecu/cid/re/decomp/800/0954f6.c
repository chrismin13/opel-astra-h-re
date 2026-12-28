// CDisplaySafePopup_BuildUpdate @ ram:000954f6  (184 bytes)

/* Texts 44 Display SAFE and 45 Program Display, centred */

undefined2
CDisplaySafePopup_BuildUpdate(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  CWodTextItem_SetText(param_1 + 0x90,0,0);
  CWodTextItem_AppendAlign(param_1 + 0x90,2);
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    CWodTextItem_AppendNewline(param_1 + 0x90);
    CWodTextItem_AppendNewline(param_1 + 0x90);
    CWodTextItem_AppendTextId(param_1 + 0x90,0x2d);
  }
  else {
    CWodTextItem_AppendTextId(param_1 + 0x90,0x2c);
    CWodTextItem_AppendNewline(param_1 + 0x90);
    CWodTextItem_AppendNewline(param_1 + 0x90);
    CWodTextItem_AppendTextId(param_1 + 0x90,0x2d);
  }
  uVar1 = CWodPopup_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:000954f6  addi -0x14,sp,sp
ram:000954fa  st.w lp,0x10[sp]
ram:000954fe  st.w r26,0xc[sp]
ram:00095502  st.w r27,0x8[sp]
ram:00095506  st.w r28,0x4[sp]
ram:0009550a  st.w r29,0x0[sp]
ram:0009550e  mov r6,r29
ram:00095510  mov r7,r27
ram:00095512  mov r8,r28
ram:00095514  zxb r28
ram:00095516  mov r9,r26
ram:00095518  movea 0x90,r29,r6
ram:0009551c  mov 0x0,r7
ram:0009551e  mov 0x0,r8
ram:00095520  jarl 0x00089ca6,lp
ram:00095524  movea 0x90,r29,r6
ram:00095528  mov 0x2,r7
ram:0009552a  jarl 0x0008a358,lp
ram:0009552e  ld.bu 0x1a0[r29],r17
ram:00095532  cmp r0,r17
ram:00095534  be 0x00095560
ram:00095536  movea 0x90,r29,r6
ram:0009553a  movea 0x2c,r0,r7
ram:0009553e  jarl 0x00089da2,lp
ram:00095542  movea 0x90,r29,r6
ram:00095546  jarl 0x00089dd0,lp
ram:0009554a  movea 0x90,r29,r6
ram:0009554e  jarl 0x00089dd0,lp
ram:00095552  movea 0x90,r29,r6
ram:00095556  movea 0x2d,r0,r7
ram:0009555a  jarl 0x00089da2,lp
ram:0009555e  br 0x0009557c
ram:00095560  LAB_ram_00095560: movea 0x90,r29,r6
ram:00095564  jarl 0x00089dd0,lp
ram:00095568  movea 0x90,r29,r6
ram:0009556c  jarl 0x00089dd0,lp
ram:00095570  movea 0x90,r29,r6
ram:00095574  movea 0x2d,r0,r7
ram:00095578  jarl 0x00089da2,lp
ram:0009557c  LAB_ram_0009557c: mov r29,r6
ram:0009557e  mov r27,r7
ram:00095580  mov r28,r16
ram:00095582  mov r16,r8
ram:00095584  mov r26,r9
ram:00095586  jarl 0x0008d6e2,lp
ram:0009558a  mov r10,r11
ram:0009558c  mov r11,r15
ram:0009558e  mov r15,r11
ram:00095590  zxh r11
ram:00095592  mov r11,r10
ram:00095594  ld.w 0x10[sp],lp
ram:00095598  ld.w 0x0[sp],r29
ram:0009559c  ld.w 0x4[sp],r28
ram:000955a0  ld.w 0x8[sp],r27
ram:000955a4  ld.w 0xc[sp],r26
ram:000955a8  addi 0x14,sp,sp
ram:000955ac  jmp [lp]
*/
