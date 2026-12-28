// BoardTempSensor_GetFlags @ ram:00046f62  (36 bytes)

/* Forwards to TempSensor_GetFlags */

undefined1 BoardTempSensor_GetFlags(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = TempSensor_GetFlags(*(undefined4 *)(param_1 + 0x10),param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:00046f62  add -0x4,sp
ram:00046f64  st.w lp,0x0[sp]
ram:00046f68  mov r6,r10
ram:00046f6a  addi 0x10,r10,r17
ram:00046f6e  ld.w 0x0[r17],r6
ram:00046f72  mov r8,r7
ram:00046f74  jarl 0x00046464,lp
ram:00046f78  mov r10,r11
ram:00046f7a  zxb r11
ram:00046f7c  mov r11,r10
ram:00046f7e  ld.w 0x0[sp],lp
ram:00046f82  add 0x4,sp
ram:00046f84  jmp [lp]
*/
