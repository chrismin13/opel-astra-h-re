// CMainScreen_SendClock @ ram:00093894  (126 bytes)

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
ram:00093894  add -0x10,sp
ram:00093896  st.w lp,0xc[sp]
ram:0009389a  st.w r28,0x8[sp]
ram:0009389e  st.w r29,0x4[sp]
ram:000938a2  mov r6,r28
ram:000938a4  mov 0x0,r29
ram:000938a6  movea 0x1000,r0,r6
ram:000938aa  jarl 0x0006d284,lp
ram:000938ae  st.w r10,0x0[sp]
ram:000938b2  movea 0x1a4c,r28,r6
ram:000938b6  ld.w 0x0[sp],r17
ram:000938ba  ld.w 0x0[r17],r15
ram:000938be  mov r29,r16
ram:000938c0  add r15,r16
ram:000938c2  mov r16,r8
ram:000938c4  mov 0x4,r7
ram:000938c6  jarl 0x0008b15c,lp
ram:000938ca  add r10,r29
ram:000938cc  zxh r29
ram:000938ce  movea 0x1c5c,r28,r6
ram:000938d2  ld.w 0x0[sp],r14
ram:000938d6  ld.w 0x0[r14],r12
ram:000938da  mov r29,r13
ram:000938dc  add r12,r13
ram:000938de  mov r13,r8
ram:000938e0  mov 0x4,r7
ram:000938e2  jarl 0x0008b15c,lp
ram:000938e6  add r10,r29
ram:000938e8  zxh r29
ram:000938ea  ld.w 0x0[sp],r11
ram:000938ee  st.h r29,0x4[r11]
ram:000938f2  movea 0x0,sp,r7
ram:000938f6  movea 0x76,r0,r6
ram:000938fa  mov 0x4,r8
ram:000938fc  jarl 0x00039aae,lp
ram:00093900  ld.w 0xc[sp],lp
ram:00093904  ld.w 0x4[sp],r29
ram:00093908  ld.w 0x8[sp],r28
ram:0009390c  addi 0x10,sp,sp
ram:00093910  jmp [lp]
*/
