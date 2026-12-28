// WM_SendToParent @ ram:000b5868  (64 bytes)

/* Message with source handle */

void WM_SendToParent(short param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (iVar1 = WM_GetParent((int)param_1), iVar1 != 0)) {
    *(short *)(param_2 + 6) = param_1;
    WM_SendMessage(iVar1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000b5868  add -0xc,sp
ram:000b586a  st.w lp,0x8[sp]
ram:000b586e  st.w r28,0x4[sp]
ram:000b5872  st.w r29,0x0[sp]
ram:000b5876  mov r6,r28
ram:000b5878  shl 0x10,r28
ram:000b587a  sar 0x10,r28
ram:000b587c  mov r7,r29
ram:000b587e  cmp r0,r29
ram:000b5880  be 0x000b5898
ram:000b5882  mov r28,r6
ram:000b5884  jarl 0x000b5820,lp
ram:000b5888  mov r10,r6
ram:000b588a  cmp r0,r6
ram:000b588c  be 0x000b5898
ram:000b588e  st.h r28,0x6[r29]
ram:000b5892  mov r29,r7
ram:000b5894  jarl 0x000b43cc,lp
ram:000b5898  LAB_ram_000b5898: ld.w 0x4[sp],r28
ram:000b589c  ld.w 0x0[sp],r29
ram:000b58a0  ld.w 0x8[sp],lp
ram:000b58a4  add 0xc,sp
ram:000b58a6  jmp [lp]
*/
