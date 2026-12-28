// CidBrightness_Set @ ram:00046700  (32 bytes)

/* (0..1000) PWM 2 */

undefined4 CidBrightness_Set(undefined4 param_1,undefined2 param_2)

{
  pwm_set(2,param_2);
  return 1;
}


/* ---- disassembly ----
ram:00046700  add -0x4,sp
ram:00046702  st.w lp,0x0[sp]
ram:00046706  mov r7,r10
ram:00046708  zxh r10
ram:0004670a  mov r10,r17
ram:0004670c  mov r17,r7
ram:0004670e  mov 0x2,r6
ram:00046710  jarl 0x000a3ff0,lp
ram:00046714  mov 0x1,r11
ram:00046716  mov r11,r10
ram:00046718  ld.w 0x0[sp],lp
ram:0004671c  add 0x4,sp
ram:0004671e  jmp [lp]
*/
