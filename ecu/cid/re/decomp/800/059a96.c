// CGraphicalScale3_SetPanel @ ram:00059a96  (70 bytes)

/* remembers the page it belongs to */

void CGraphicalScale3_SetPanel(int param_1,undefined4 param_2)

{
  CGraphicalScale_SetPanel();
  *(undefined4 *)(param_1 + 0x2c4) = param_2;
  (**(code **)(*(int *)(param_1 + 0x278) + 0xfc))
            (param_1 + 0x24c + (int)*(short *)(*(int *)(param_1 + 0x278) + 0xf8),param_2);
  return;
}


/* ---- disassembly ----
ram:00059a96  add -0xc,sp
ram:00059a98  st.w lp,0x8[sp]
ram:00059a9c  st.w r29,0x0[sp]
ram:00059aa0  mov r6,r29
ram:00059aa2  st.w r28,0x4[sp]
ram:00059aa6  mov r7,r28
ram:00059aa8  jarl 0x00059a36,lp
ram:00059aac  ld.w 0x278[r29],r10
ram:00059ab0  st.w r28,0x2c4[r29]
ram:00059ab4  movea 0x24c,r29,r6
ram:00059ab8  ld.h 0xf8[r10],r16
ram:00059abc  ld.w 0xfc[r10],r14
ram:00059ac0  mov r28,r7
ram:00059ac2  mov 0x59acc,lp
ram:00059ac8  add r16,r6
ram:00059aca  jmp [r14]
ram:00059acc  ld.w 0x4[sp],r28
ram:00059ad0  ld.w 0x0[sp],r29
ram:00059ad4  ld.w 0x8[sp],lp
ram:00059ad8  add 0xc,sp
ram:00059ada  jmp [lp]
*/
