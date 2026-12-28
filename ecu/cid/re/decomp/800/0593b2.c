// CListWindowCtrl_OnPaint @ ram:000593b2  (154 bytes)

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
ram:000593b2  addi -0x20,sp,sp
ram:000593b6  st.w lp,0x1c[sp]
ram:000593ba  st.w r28,0x18[sp]
ram:000593be  st.w r29,0x14[sp]
ram:000593c2  mov r6,r29
ram:000593c4  ld.w 0x2c[r29],r10
ram:000593c8  ld.h 0x48[r10],r16
ram:000593cc  ld.w 0x4c[r10],r15
ram:000593d0  movea 0x4,sp,r6
ram:000593d4  mov 0x593e0,lp
ram:000593da  mov r16,r7
ram:000593dc  add r29,r7
ram:000593de  jmp [r15]
ram:000593e0  ld.w 0x4[sp],r12
ram:000593e4  ld.w 0x8[sp],r11
ram:000593e8  st.w r12,0xc[sp]
ram:000593ec  st.w r11,0x10[sp]
ram:000593f0  jarl 0x000b0d58,lp
ram:000593f4  mov r10,r28
ram:000593f6  mov r29,r6
ram:000593f8  mov 0xff00ff,r7
ram:000593fe  jarl 0x0006736e,lp
ram:00059402  ld.hu 0x10[sp],r10
ram:00059406  ld.h 0x10[r29],r7
ram:0005940a  mov r29,r6
ram:0005940c  ld.hu 0x12[sp],r17
ram:00059410  addi -0x1,r10,r9
ram:00059414  ld.h 0x12[r29],r8
ram:00059418  add r7,r9
ram:0005941a  sxh r9
ram:0005941c  addi -0x1,r17,r16
ram:00059420  add r8,r16
ram:00059422  sxh r16
ram:00059424  st.w r16,0x0[sp]
ram:00059428  jarl 0x0005938c,lp
ram:0005942c  jarl 0x0005932a,lp
ram:00059430  mov r29,r6
ram:00059432  mov r28,r7
ram:00059434  jarl 0x0006736e,lp
ram:00059438  mov 0x1,r10
ram:0005943a  ld.w 0x18[sp],r28
ram:0005943e  ld.w 0x14[sp],r29
ram:00059442  ld.w 0x1c[sp],lp
ram:00059446  addi 0x20,sp,sp
ram:0005944a  jmp [lp]
*/
