// CConsumptionBase_GetInputSignalsOk @ ram:000745ca  (76 bytes)

/* Fuel counter valid and park heater counter valid (or not fitted) */

undefined4 CConsumptionBase_GetInputSignalsOk(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = CParkHeaterCounter_IsOk(param_1 + 0x84);
  if ((iVar1 != 0) && (iVar1 = CCounterFuel_IsOk(param_1 + 0x68), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000745ca  add -0xc,sp
ram:000745cc  st.w lp,0x8[sp]
ram:000745d0  st.w r28,0x4[sp]
ram:000745d4  st.w r29,0x0[sp]
ram:000745d8  mov r6,r28
ram:000745da  mov 0x0,r29
ram:000745dc  movea 0x84,r28,r6
ram:000745e0  jarl 0x00074794,lp
ram:000745e4  mov r10,r11
ram:000745e6  cmp r0,r11
ram:000745e8  be 0x000745fa
ram:000745ea  movea 0x68,r28,r6
ram:000745ee  jarl 0x0007adee,lp
ram:000745f2  mov r10,r11
ram:000745f4  cmp r0,r11
ram:000745f6  be 0x000745fa
ram:000745f8  mov 0x1,r29
ram:000745fa  LAB_ram_000745fa: mov r29,r17
ram:000745fc  zxb r17
ram:000745fe  mov r17,r16
ram:00074600  mov r16,r11
ram:00074602  zxb r11
ram:00074604  mov r11,r10
ram:00074606  ld.w 0x8[sp],lp
ram:0007460a  ld.w 0x0[sp],r29
ram:0007460e  ld.w 0x4[sp],r28
ram:00074612  add 0xc,sp
ram:00074614  jmp [lp]
*/
