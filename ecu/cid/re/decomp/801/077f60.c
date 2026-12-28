// CAvgConsumption_GetInputSignalsOk @ ram:00077f60  (74 bytes)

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
ram:00077f60  add -0xc,sp
ram:00077f62  st.w lp,0x8[sp]
ram:00077f66  st.w r28,0x4[sp]
ram:00077f6a  st.w r29,0x0[sp]
ram:00077f6e  mov r6,r28
ram:00077f70  mov 0x0,r29
ram:00077f72  mov r28,r6
ram:00077f74  jarl 0x000745ca,lp
ram:00077f78  mov r10,r11
ram:00077f7a  cmp r0,r11
ram:00077f7c  be 0x00077f8e
ram:00077f7e  movea 0xb4,r28,r6
ram:00077f82  jarl 0x0007ac38,lp
ram:00077f86  mov r10,r11
ram:00077f88  cmp r0,r11
ram:00077f8a  be 0x00077f8e
ram:00077f8c  mov 0x1,r29
ram:00077f8e  LAB_ram_00077f8e: mov r29,r17
ram:00077f90  zxb r17
ram:00077f92  mov r17,r16
ram:00077f94  mov r16,r11
ram:00077f96  zxb r11
ram:00077f98  mov r11,r10
ram:00077f9a  ld.w 0x8[sp],lp
ram:00077f9e  ld.w 0x0[sp],r29
ram:00077fa2  ld.w 0x4[sp],r28
ram:00077fa6  add 0xc,sp
ram:00077fa8  jmp [lp]
*/
