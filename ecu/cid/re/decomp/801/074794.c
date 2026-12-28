// CParkHeaterCounter_IsOk @ ram:00074794  (52 bytes)

/* Valid, or no fuel-burning park heater in the configuration */

undefined1 CParkHeaterCounter_IsOk(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = CParkHeaterCounter_IsFitted(param_1);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = CCounterParkHeater_V1_Return1(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00074794  add -0x8,sp
ram:00074796  st.w lp,0x4[sp]
ram:0007479a  st.w r29,0x0[sp]
ram:0007479e  mov r6,r29
ram:000747a0  mov r29,r6
ram:000747a2  jarl 0x000747c8,lp
ram:000747a6  mov r10,r11
ram:000747a8  cmp r0,r11
ram:000747aa  be 0x000747b6
ram:000747ac  mov r29,r6
ram:000747ae  jarl 0x0007b026,lp
ram:000747b2  mov r10,r11
ram:000747b4  br 0x000747b8
ram:000747b6  LAB_ram_000747b6: mov 0x1,r11
ram:000747b8  LAB_ram_000747b8: zxb r11
ram:000747ba  mov r11,r10
ram:000747bc  ld.w 0x4[sp],lp
ram:000747c0  ld.w 0x0[sp],r29
ram:000747c4  add 0x8,sp
ram:000747c6  jmp [lp]
*/
