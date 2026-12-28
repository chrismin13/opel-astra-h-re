// CConsumptionBase_GetInputSignalsOk @ ram:00074040  (76 bytes)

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
ram:00074040  add -0xc,sp
ram:00074042  st.w lp,0x8[sp]
ram:00074046  st.w r28,0x4[sp]
ram:0007404a  st.w r29,0x0[sp]
ram:0007404e  mov r6,r28
ram:00074050  mov 0x0,r29
ram:00074052  movea 0x84,r28,r6
ram:00074056  jarl 0x0007420a,lp
ram:0007405a  mov r10,r11
ram:0007405c  cmp r0,r11
ram:0007405e  be 0x00074070
ram:00074060  movea 0x68,r28,r6
ram:00074064  jarl 0x0007a864,lp
ram:00074068  mov r10,r11
ram:0007406a  cmp r0,r11
ram:0007406c  be 0x00074070
ram:0007406e  mov 0x1,r29
ram:00074070  LAB_ram_00074070: mov r29,r17
ram:00074072  zxb r17
ram:00074074  mov r17,r16
ram:00074076  mov r16,r11
ram:00074078  zxb r11
ram:0007407a  mov r11,r10
ram:0007407c  ld.w 0x8[sp],lp
ram:00074080  ld.w 0x0[sp],r29
ram:00074084  ld.w 0x4[sp],r28
ram:00074088  add 0xc,sp
ram:0007408a  jmp [lp]
*/
