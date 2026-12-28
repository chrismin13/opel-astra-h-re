// CAvgConsumption_IsResetTimeOver @ ram:00077888  (50 bytes)

/* After a reset: more than 100 m driven and speed above 13 km/h */

undefined4 CAvgConsumption_IsResetTimeOver(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*(uint *)(param_1 + 0xac) < 0x65) ||
     (uVar1 = CInputSpeed_Get(param_1 + 0xcc), uVar1 < 0x32c9)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00077888  add -0x4,sp
ram:0007788a  st.w lp,0x0[sp]
ram:0007788e  mov r6,r10
ram:00077890  ld.w 0xac[r10],r17
ram:00077894  addi -0x65,r17,r0
ram:00077898  bnc 0x000778ae
ram:0007789a  movea 0xcc,r10,r6
ram:0007789e  jarl 0x0007a050,lp
ram:000778a2  mov r10,r11
ram:000778a4  addi -0x32c9,r11,r0
ram:000778a8  bnc 0x000778ae
ram:000778aa  mov 0x1,r11
ram:000778ac  br 0x000778b0
ram:000778ae  LAB_ram_000778ae: mov 0x0,r11
ram:000778b0  LAB_ram_000778b0: mov r11,r10
ram:000778b2  ld.w 0x0[sp],lp
ram:000778b6  add 0x4,sp
ram:000778b8  jmp [lp]
*/
