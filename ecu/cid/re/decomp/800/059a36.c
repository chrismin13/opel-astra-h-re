// CGraphicalScale_SetPanel @ ram:00059a36  (96 bytes)

/* remembers the page it belongs to */

void CGraphicalScale_SetPanel(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x128) = param_2;
  (**(code **)(*(int *)(param_1 + 0xdc) + 0xfc))
            (param_1 + 0xb0 + (int)*(short *)(*(int *)(param_1 + 0xdc) + 0xf8));
  *(undefined4 *)(param_1 + 500) = param_2;
  (**(code **)(*(int *)(param_1 + 0x1a8) + 0xfc))
            (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0xf8),param_2);
  return;
}


/* ---- disassembly ----
ram:00059a36  add -0xc,sp
ram:00059a38  st.w lp,0x8[sp]
ram:00059a3c  st.w r28,0x4[sp]
ram:00059a40  st.w r29,0x0[sp]
ram:00059a44  mov r6,r29
ram:00059a46  ld.w 0xdc[r29],r10
ram:00059a4a  st.w r7,0x128[r29]
ram:00059a4e  movea 0xb0,r29,r6
ram:00059a52  ld.h 0xf8[r10],r16
ram:00059a56  ld.w 0xfc[r10],r14
ram:00059a5a  mov r7,r28
ram:00059a5c  mov 0x59a66,lp
ram:00059a62  add r16,r6
ram:00059a64  jmp [r14]
ram:00059a66  ld.w 0x1a8[r29],r13
ram:00059a6a  st.w r28,0x1f4[r29]
ram:00059a6e  movea 0x17c,r29,r6
ram:00059a72  ld.h 0xf8[r13],r12
ram:00059a76  ld.w 0xfc[r13],r10
ram:00059a7a  mov r28,r7
ram:00059a7c  mov 0x59a86,lp
ram:00059a82  add r12,r6
ram:00059a84  jmp [r10]
ram:00059a86  ld.w 0x4[sp],r28
ram:00059a8a  ld.w 0x0[sp],r29
ram:00059a8e  ld.w 0x8[sp],lp
ram:00059a92  add 0xc,sp
ram:00059a94  jmp [lp]
*/
