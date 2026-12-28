// alarm_is_due @ ram:000383aa  (56 bytes)

/* Time is over */

bool alarm_is_due(int param_1)

{
  int iVar1;
  
  iVar1 = os_time_ms();
  return *(uint *)(param_1 + 0xc) <= (uint)(iVar1 - *(int *)(param_1 + 8));
}


/* ---- disassembly ----
ram:000383aa  add -0x8,sp
ram:000383ac  st.w lp,0x4[sp]
ram:000383b0  st.w r29,0x0[sp]
ram:000383b4  mov r6,r29
ram:000383b6  jarl 0x000383e2,lp
ram:000383ba  mov r10,r11
ram:000383bc  ld.w 0x8[r29],r16
ram:000383c0  mov r11,r17
ram:000383c2  sub r16,r17
ram:000383c4  ld.w 0xc[r29],r15
ram:000383c8  cmp r15,r17
ram:000383ca  setfnc r11
ram:000383ce  mov r11,r14
ram:000383d0  mov r14,r11
ram:000383d2  zxb r11
ram:000383d4  mov r11,r10
ram:000383d6  ld.w 0x4[sp],lp
ram:000383da  ld.w 0x0[sp],r29
ram:000383de  add 0x8,sp
ram:000383e0  jmp [lp]
*/
