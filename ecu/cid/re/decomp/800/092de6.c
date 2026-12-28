// CMainScreen_SendClock @ ram:00092de6  (126 bytes)

/* Sends time and date */

void CMainScreen_SendClock(int param_1)

{
  ushort uVar1;
  short sVar2;
  int *local_10;
  
  local_10 = (int *)FuRuCom_GetBuffer(0x1000);
  uVar1 = CWodTitleItem_Build(param_1 + 0x1a4c,4,*local_10);
  sVar2 = CWodTitleItem_Build(param_1 + 0x1c5c,4,(uint)uVar1 + *local_10);
  *(ushort *)(local_10 + 1) = uVar1 + sVar2;
  cs_call_subscribers(0x76,&local_10,4);
  return;
}


/* ---- disassembly ----
ram:00092de6  add -0x10,sp
ram:00092de8  st.w lp,0xc[sp]
ram:00092dec  st.w r28,0x8[sp]
ram:00092df0  st.w r29,0x4[sp]
ram:00092df4  mov r6,r28
ram:00092df6  mov 0x0,r29
ram:00092df8  movea 0x1000,r0,r6
ram:00092dfc  jarl 0x0006d0e0,lp
ram:00092e00  st.w r10,0x0[sp]
ram:00092e04  movea 0x1a4c,r28,r6
ram:00092e08  ld.w 0x0[sp],r17
ram:00092e0c  ld.w 0x0[r17],r15
ram:00092e10  mov r29,r16
ram:00092e12  add r15,r16
ram:00092e14  mov r16,r8
ram:00092e16  mov 0x4,r7
ram:00092e18  jarl 0x0008a6ae,lp
ram:00092e1c  add r10,r29
ram:00092e1e  zxh r29
ram:00092e20  movea 0x1c5c,r28,r6
ram:00092e24  ld.w 0x0[sp],r14
ram:00092e28  ld.w 0x0[r14],r12
ram:00092e2c  mov r29,r13
ram:00092e2e  add r12,r13
ram:00092e30  mov r13,r8
ram:00092e32  mov 0x4,r7
ram:00092e34  jarl 0x0008a6ae,lp
ram:00092e38  add r10,r29
ram:00092e3a  zxh r29
ram:00092e3c  ld.w 0x0[sp],r11
ram:00092e40  st.h r29,0x4[r11]
ram:00092e44  movea 0x0,sp,r7
ram:00092e48  movea 0x76,r0,r6
ram:00092e4c  mov 0x4,r8
ram:00092e4e  jarl 0x00039a90,lp
ram:00092e52  ld.w 0xc[sp],lp
ram:00092e56  ld.w 0x4[sp],r29
ram:00092e5a  ld.w 0x8[sp],r28
ram:00092e5e  addi 0x10,sp,sp
ram:00092e62  jmp [lp]
*/
