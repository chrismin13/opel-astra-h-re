// CItem_Reset @ ram:0005fff0  (86 bytes)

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
ram:0005fff0  addi -0x28,sp,sp
ram:0005fff4  st.w lp,0x24[sp]
ram:0005fff8  st.w r29,0x20[sp]
ram:0005fffc  mov r6,r29
ram:0005fffe  jarl 0x0006071c,lp
ram:00060002  mov sp,r6
ram:00060004  jarl 0x0003884e,lp
ram:00060008  movea 0x9c,r29,r6
ram:0006000c  mov r10,r7
ram:0006000e  jarl 0x00038888,lp
ram:00060012  mov sp,r6
ram:00060014  jarl 0x00038e84,lp
ram:00060018  st.b r0,0xbf[r29]
ram:0006001c  st.w r0,0x98[r29]
ram:00060020  st.h r0,0xbc[r29]
ram:00060024  st.b r0,0xbe[r29]
ram:00060028  st.h r0,0xc2[r29]
ram:0006002c  st.h r0,0xc0[r29]
ram:00060030  st.h r0,0xc6[r29]
ram:00060034  st.h r0,0xc4[r29]
ram:00060038  ld.w 0x20[sp],r29
ram:0006003c  ld.w 0x24[sp],lp
ram:00060040  addi 0x28,sp,sp
ram:00060044  jmp [lp]
*/
