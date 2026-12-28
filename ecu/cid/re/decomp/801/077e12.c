// CAvgConsumption_IsResetTimeOver @ ram:00077e12  (50 bytes)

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
ram:00077e12  add -0x4,sp
ram:00077e14  st.w lp,0x0[sp]
ram:00077e18  mov r6,r10
ram:00077e1a  ld.w 0xac[r10],r17
ram:00077e1e  addi -0x65,r17,r0
ram:00077e22  bnc 0x00077e38
ram:00077e24  movea 0xcc,r10,r6
ram:00077e28  jarl 0x0007a5da,lp
ram:00077e2c  mov r10,r11
ram:00077e2e  addi -0x32c9,r11,r0
ram:00077e32  bnc 0x00077e38
ram:00077e34  mov 0x1,r11
ram:00077e36  br 0x00077e3a
ram:00077e38  LAB_ram_00077e38: mov 0x0,r11
ram:00077e3a  LAB_ram_00077e3a: mov r11,r10
ram:00077e3c  ld.w 0x0[sp],lp
ram:00077e40  add 0x4,sp
ram:00077e42  jmp [lp]
*/
