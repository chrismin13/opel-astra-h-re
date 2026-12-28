// CItem_Reset @ ram:00060112  (86 bytes)

/* back to start values */

void CItem_Reset(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [32];
  
  CTextBase_Reset();
  uVar1 = LongText_ctor(auStack_28);
  LongText_assign(param_1 + 0x9c,uVar1);
  LongText_free(auStack_28);
  *(undefined1 *)(param_1 + 0xbf) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined2 *)(param_1 + 0xbc) = 0;
  *(undefined1 *)(param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  return;
}


/* ---- disassembly ----
ram:00060112  addi -0x28,sp,sp
ram:00060116  st.w lp,0x24[sp]
ram:0006011a  st.w r29,0x20[sp]
ram:0006011e  mov r6,r29
ram:00060120  jarl 0x0006083e,lp
ram:00060124  mov sp,r6
ram:00060126  jarl 0x00038860,lp
ram:0006012a  movea 0x9c,r29,r6
ram:0006012e  mov r10,r7
ram:00060130  jarl 0x0003889a,lp
ram:00060134  mov sp,r6
ram:00060136  jarl 0x00038e96,lp
ram:0006013a  st.b r0,0xbf[r29]
ram:0006013e  st.w r0,0x98[r29]
ram:00060142  st.h r0,0xbc[r29]
ram:00060146  st.b r0,0xbe[r29]
ram:0006014a  st.h r0,0xc2[r29]
ram:0006014e  st.h r0,0xc0[r29]
ram:00060152  st.h r0,0xc6[r29]
ram:00060156  st.h r0,0xc4[r29]
ram:0006015a  ld.w 0x20[sp],r29
ram:0006015e  ld.w 0x24[sp],lp
ram:00060162  addi 0x28,sp,sp
ram:00060166  jmp [lp]
*/
