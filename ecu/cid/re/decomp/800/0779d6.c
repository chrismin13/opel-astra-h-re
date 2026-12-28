// CAvgConsumption_GetInputSignalsOk @ ram:000779d6  (74 bytes)

/* Fuel and distance counters valid */

undefined4 CAvgConsumption_GetInputSignalsOk(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = CConsumptionBase_GetInputSignalsOk(param_1);
  if ((iVar1 != 0) && (iVar1 = CCounterDistance_IsOk(param_1 + 0xb4), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000779d6  add -0xc,sp
ram:000779d8  st.w lp,0x8[sp]
ram:000779dc  st.w r28,0x4[sp]
ram:000779e0  st.w r29,0x0[sp]
ram:000779e4  mov r6,r28
ram:000779e6  mov 0x0,r29
ram:000779e8  mov r28,r6
ram:000779ea  jarl 0x00074040,lp
ram:000779ee  mov r10,r11
ram:000779f0  cmp r0,r11
ram:000779f2  be 0x00077a04
ram:000779f4  movea 0xb4,r28,r6
ram:000779f8  jarl 0x0007a6ae,lp
ram:000779fc  mov r10,r11
ram:000779fe  cmp r0,r11
ram:00077a00  be 0x00077a04
ram:00077a02  mov 0x1,r29
ram:00077a04  LAB_ram_00077a04: mov r29,r17
ram:00077a06  zxb r17
ram:00077a08  mov r17,r16
ram:00077a0a  mov r16,r11
ram:00077a0c  zxb r11
ram:00077a0e  mov r11,r10
ram:00077a10  ld.w 0x8[sp],lp
ram:00077a14  ld.w 0x0[sp],r29
ram:00077a18  ld.w 0x4[sp],r28
ram:00077a1c  add 0xc,sp
ram:00077a1e  jmp [lp]
*/
