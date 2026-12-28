// IC_GetFuelDelta @ ram:00074e64  (44 bytes)

/* Fuel since the last call x10 */

undefined4 IC_GetFuelDelta(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  uVar1 = CConsumptionBase_GetFuel(param_1,0,uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:00074e64  add -0x4,sp
ram:00074e66  st.w lp,0x0[sp]
ram:00074e6a  mov r6,r11
ram:00074e6c  ld.bu 0xa4[r11],r17
ram:00074e70  cmp r0,r17
ram:00074e72  be 0x00074e78
ram:00074e74  mov 0x2,r10
ram:00074e76  br 0x00074e7a
ram:00074e78  LAB_ram_00074e78: mov 0x0,r10
ram:00074e7a  LAB_ram_00074e7a: mov r11,r6
ram:00074e7c  mov r10,r8
ram:00074e7e  mov 0x0,r7
ram:00074e80  jarl 0x00074616,lp
ram:00074e84  mov r10,r11
ram:00074e86  mov r11,r10
ram:00074e88  ld.w 0x0[sp],lp
ram:00074e8c  add 0x4,sp
ram:00074e8e  jmp [lp]
*/
