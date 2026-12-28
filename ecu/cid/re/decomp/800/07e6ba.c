// CTimerPage_LoadMode @ ram:0007e6ba  (68 bytes)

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
ram:0007e6ba  add -0xc,sp
ram:0007e6bc  st.w lp,0x8[sp]
ram:0007e6c0  st.w r29,0x4[sp]
ram:0007e6c4  mov r6,r29
ram:0007e6c6  st.b r0,0x3[sp]
ram:0007e6ca  mov 0x1,r17
ram:0007e6cc  st.w r17,0x638[r29]
ram:0007e6d0  jarl 0x000a555c,lp
ram:0007e6d4  cmp r0,r10
ram:0007e6d6  bne 0x0007e6f2
ram:0007e6d8  movea 0x3a,r0,r6
ram:0007e6dc  movea 0x3,sp,r7
ram:0007e6e0  mov 0x1,r8
ram:0007e6e2  jarl 0x000a636a,lp
ram:0007e6e6  cmp r0,r10
ram:0007e6e8  be 0x0007e6f2
ram:0007e6ea  ld.bu 0x3[sp],r16
ram:0007e6ee  st.w r16,0x638[r29]
ram:0007e6f2  LAB_ram_0007e6f2: ld.w 0x8[sp],lp
ram:0007e6f6  ld.w 0x4[sp],r29
ram:0007e6fa  add 0xc,sp
ram:0007e6fc  jmp [lp]
*/
