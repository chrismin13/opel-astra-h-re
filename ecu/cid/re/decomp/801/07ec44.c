// CTimerPage_LoadMode @ ram:0007ec44  (68 bytes)

/* Mode from clock RAM 0x3A, 1 after a cold start */

void CTimerPage_LoadMode(int param_1)

{
  int iVar1;
  byte bStack_9;
  
  bStack_9 = 0;
  *(undefined4 *)(param_1 + 0x638) = 1;
  iVar1 = rtc_was_reset();
  if ((iVar1 == 0) && (iVar1 = rtc_ram_read(0x3a,&bStack_9,1), iVar1 != 0)) {
    *(uint *)(param_1 + 0x638) = (uint)bStack_9;
  }
  return;
}


/* ---- disassembly ----
ram:0007ec44  add -0xc,sp
ram:0007ec46  st.w lp,0x8[sp]
ram:0007ec4a  st.w r29,0x4[sp]
ram:0007ec4e  mov r6,r29
ram:0007ec50  st.b r0,0x3[sp]
ram:0007ec54  mov 0x1,r17
ram:0007ec56  st.w r17,0x638[r29]
ram:0007ec5a  jarl 0x000a640e,lp
ram:0007ec5e  cmp r0,r10
ram:0007ec60  bne 0x0007ec7c
ram:0007ec62  movea 0x3a,r0,r6
ram:0007ec66  movea 0x3,sp,r7
ram:0007ec6a  mov 0x1,r8
ram:0007ec6c  jarl 0x000a721c,lp
ram:0007ec70  cmp r0,r10
ram:0007ec72  be 0x0007ec7c
ram:0007ec74  ld.bu 0x3[sp],r16
ram:0007ec78  st.w r16,0x638[r29]
ram:0007ec7c  LAB_ram_0007ec7c: ld.w 0x8[sp],lp
ram:0007ec80  ld.w 0x4[sp],r29
ram:0007ec84  add 0xc,sp
ram:0007ec86  jmp [lp]
*/
