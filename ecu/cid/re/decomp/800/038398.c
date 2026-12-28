// alarm_is_due @ ram:00038398  (56 bytes)

/* Time is over */

bool alarm_is_due(int param_1)

{
  int iVar1;
  
  iVar1 = os_time_ms();
  return *(uint *)(param_1 + 0xc) <= (uint)(iVar1 - *(int *)(param_1 + 8));
}


/* ---- disassembly ----
ram:00038398  add -0x8,sp
ram:0003839a  st.w lp,0x4[sp]
ram:0003839e  st.w r29,0x0[sp]
ram:000383a2  mov r6,r29
ram:000383a4  jarl 0x000383d0,lp
ram:000383a8  mov r10,r11
ram:000383aa  ld.w 0x8[r29],r16
ram:000383ae  mov r11,r17
ram:000383b0  sub r16,r17
ram:000383b2  ld.w 0xc[r29],r15
ram:000383b6  cmp r15,r17
ram:000383b8  setfnc r11
ram:000383bc  mov r11,r14
ram:000383be  mov r14,r11
ram:000383c0  zxb r11
ram:000383c2  mov r11,r10
ram:000383c4  ld.w 0x4[sp],lp
ram:000383c8  ld.w 0x0[sp],r29
ram:000383cc  add 0x8,sp
ram:000383ce  jmp [lp]
*/
