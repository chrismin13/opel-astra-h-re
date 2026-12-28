// CGraphicalScale_SetPanel @ ram:00059b58  (96 bytes)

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
ram:00059b58  add -0xc,sp
ram:00059b5a  st.w lp,0x8[sp]
ram:00059b5e  st.w r28,0x4[sp]
ram:00059b62  st.w r29,0x0[sp]
ram:00059b66  mov r6,r29
ram:00059b68  ld.w 0xdc[r29],r10
ram:00059b6c  st.w r7,0x128[r29]
ram:00059b70  movea 0xb0,r29,r6
ram:00059b74  ld.h 0xf8[r10],r16
ram:00059b78  ld.w 0xfc[r10],r14
ram:00059b7c  mov r7,r28
ram:00059b7e  mov 0x59b88,lp
ram:00059b84  add r16,r6
ram:00059b86  jmp [r14]
ram:00059b88  ld.w 0x1a8[r29],r13
ram:00059b8c  st.w r28,0x1f4[r29]
ram:00059b90  movea 0x17c,r29,r6
ram:00059b94  ld.h 0xf8[r13],r12
ram:00059b98  ld.w 0xfc[r13],r10
ram:00059b9c  mov r28,r7
ram:00059b9e  mov 0x59ba8,lp
ram:00059ba4  add r12,r6
ram:00059ba6  jmp [r10]
ram:00059ba8  ld.w 0x4[sp],r28
ram:00059bac  ld.w 0x0[sp],r29
ram:00059bb0  ld.w 0x8[sp],lp
ram:00059bb4  add 0xc,sp
ram:00059bb6  jmp [lp]
*/
