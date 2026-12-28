// BoardTempSensor_GetFlags @ ram:00046e58  (36 bytes)

/* Forwards to TempSensor_GetFlags */

undefined1 BoardTempSensor_GetFlags(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = TempSensor_GetFlags(*(undefined4 *)(param_1 + 0x10),param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:00046e58  add -0x4,sp
ram:00046e5a  st.w lp,0x0[sp]
ram:00046e5e  mov r6,r10
ram:00046e60  addi 0x10,r10,r17
ram:00046e64  ld.w 0x0[r17],r6
ram:00046e68  mov r8,r7
ram:00046e6a  jarl 0x00046360,lp
ram:00046e6e  mov r10,r11
ram:00046e70  zxb r11
ram:00046e72  mov r11,r10
ram:00046e74  ld.w 0x0[sp],lp
ram:00046e78  add 0x4,sp
ram:00046e7a  jmp [lp]
*/
