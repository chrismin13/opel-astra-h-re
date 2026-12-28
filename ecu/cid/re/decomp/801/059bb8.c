// CGraphicalScale3_SetPanel @ ram:00059bb8  (70 bytes)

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
ram:00059bb8  add -0xc,sp
ram:00059bba  st.w lp,0x8[sp]
ram:00059bbe  st.w r29,0x0[sp]
ram:00059bc2  mov r6,r29
ram:00059bc4  st.w r28,0x4[sp]
ram:00059bc8  mov r7,r28
ram:00059bca  jarl 0x00059b58,lp
ram:00059bce  ld.w 0x278[r29],r10
ram:00059bd2  st.w r28,0x2c4[r29]
ram:00059bd6  movea 0x24c,r29,r6
ram:00059bda  ld.h 0xf8[r10],r16
ram:00059bde  ld.w 0xfc[r10],r14
ram:00059be2  mov r28,r7
ram:00059be4  mov 0x59bee,lp
ram:00059bea  add r16,r6
ram:00059bec  jmp [r14]
ram:00059bee  ld.w 0x4[sp],r28
ram:00059bf2  ld.w 0x0[sp],r29
ram:00059bf6  ld.w 0x8[sp],lp
ram:00059bfa  add 0xc,sp
ram:00059bfc  jmp [lp]
*/
