// CParkHeaterCounter_IsOk @ ram:0007420a  (52 bytes)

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
ram:0007420a  add -0x8,sp
ram:0007420c  st.w lp,0x4[sp]
ram:00074210  st.w r29,0x0[sp]
ram:00074214  mov r6,r29
ram:00074216  mov r29,r6
ram:00074218  jarl 0x0007423e,lp
ram:0007421c  mov r10,r11
ram:0007421e  cmp r0,r11
ram:00074220  be 0x0007422c
ram:00074222  mov r29,r6
ram:00074224  jarl 0x0007aa9c,lp
ram:00074228  mov r10,r11
ram:0007422a  br 0x0007422e
ram:0007422c  LAB_ram_0007422c: mov 0x1,r11
ram:0007422e  LAB_ram_0007422e: zxb r11
ram:00074230  mov r11,r10
ram:00074232  ld.w 0x4[sp],lp
ram:00074236  ld.w 0x0[sp],r29
ram:0007423a  add 0x8,sp
ram:0007423c  jmp [lp]
*/
