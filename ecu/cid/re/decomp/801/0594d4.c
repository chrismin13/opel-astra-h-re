// CListWindowCtrl_OnPaint @ ram:000594d4  (154 bytes)

/* area for the external graphics unit in the key colour FF00FF */

undefined4 CListWindowCtrl_OnPaint(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_1c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_14 = uStack_1c;
  uStack_10 = uStack_18;
  uVar1 = GUI_GetColor();
  CWnd_SetColor(param_1,0xff00ff);
  Ctrl_FillRectC(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                 (int)(short)((short)uStack_10 + -1 + *(short *)(param_1 + 0x10)),
                 (int)(short)(uStack_10._2_2_ + -1 + *(short *)(param_1 + 0x12)));
  Watchdog_Kick5msC();
  CWnd_SetColor(param_1,uVar1);
  return 1;
}


/* ---- disassembly ----
ram:000594d4  addi -0x20,sp,sp
ram:000594d8  st.w lp,0x1c[sp]
ram:000594dc  st.w r28,0x18[sp]
ram:000594e0  st.w r29,0x14[sp]
ram:000594e4  mov r6,r29
ram:000594e6  ld.w 0x2c[r29],r10
ram:000594ea  ld.h 0x48[r10],r16
ram:000594ee  ld.w 0x4c[r10],r15
ram:000594f2  movea 0x4,sp,r6
ram:000594f6  mov 0x59502,lp
ram:000594fc  mov r16,r7
ram:000594fe  add r29,r7
ram:00059500  jmp [r15]
ram:00059502  ld.w 0x4[sp],r12
ram:00059506  ld.w 0x8[sp],r11
ram:0005950a  st.w r12,0xc[sp]
ram:0005950e  st.w r11,0x10[sp]
ram:00059512  jarl 0x000b1c08,lp
ram:00059516  mov r10,r28
ram:00059518  mov r29,r6
ram:0005951a  mov 0xff00ff,r7
ram:00059520  jarl 0x00067490,lp
ram:00059524  ld.hu 0x10[sp],r10
ram:00059528  ld.h 0x10[r29],r7
ram:0005952c  mov r29,r6
ram:0005952e  ld.hu 0x12[sp],r17
ram:00059532  addi -0x1,r10,r9
ram:00059536  ld.h 0x12[r29],r8
ram:0005953a  add r7,r9
ram:0005953c  sxh r9
ram:0005953e  addi -0x1,r17,r16
ram:00059542  add r8,r16
ram:00059544  sxh r16
ram:00059546  st.w r16,0x0[sp]
ram:0005954a  jarl 0x000594ae,lp
ram:0005954e  jarl 0x0005944c,lp
ram:00059552  mov r29,r6
ram:00059554  mov r28,r7
ram:00059556  jarl 0x00067490,lp
ram:0005955a  mov 0x1,r10
ram:0005955c  ld.w 0x18[sp],r28
ram:00059560  ld.w 0x14[sp],r29
ram:00059564  ld.w 0x1c[sp],lp
ram:00059568  addi 0x20,sp,sp
ram:0005956c  jmp [lp]
*/
