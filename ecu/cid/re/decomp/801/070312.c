// FuelCounter_ReadReset @ ram:00070312  (36 bytes)

/* Reads the reset flag of the fuel counter */

undefined4 FuelCounter_ReadReset(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  sig_ls_130_b0_0(param_1,param_3);
  return param_1;
}


/* ---- disassembly ----
ram:00070312  add -0x8,sp
ram:00070314  st.w lp,0x4[sp]
ram:00070318  st.w r29,0x0[sp]
ram:0007031c  mov r6,r29
ram:0007031e  mov r29,r6
ram:00070320  mov r8,r7
ram:00070322  jarl 0x00028b44,lp
ram:00070326  mov r29,r11
ram:00070328  mov r11,r10
ram:0007032a  ld.w 0x4[sp],lp
ram:0007032e  ld.w 0x0[sp],r29
ram:00070332  add 0x8,sp
ram:00070334  jmp [lp]
*/
