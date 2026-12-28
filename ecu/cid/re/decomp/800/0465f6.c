// CidBrightness_Set @ ram:000465f6  (32 bytes)

/* (0..1000) PWM 2 */

undefined4 CidBrightness_Set(undefined4 param_1,undefined2 param_2)

{
  pwm_set(2,param_2);
  return 1;
}


/* ---- disassembly ----
ram:000465f6  add -0x4,sp
ram:000465f8  st.w lp,0x0[sp]
ram:000465fc  mov r7,r10
ram:000465fe  zxh r10
ram:00046600  mov r10,r17
ram:00046602  mov r17,r7
ram:00046604  mov 0x2,r6
ram:00046606  jarl 0x000a313e,lp
ram:0004660a  mov 0x1,r11
ram:0004660c  mov r11,r10
ram:0004660e  ld.w 0x0[sp],lp
ram:00046612  add 0x4,sp
ram:00046614  jmp [lp]
*/
