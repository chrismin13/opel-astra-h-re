// FuelCounter_ReadReset @ ram:0007016e  (36 bytes)

/* Reads the reset flag of the fuel counter */

undefined4 FuelCounter_ReadReset(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  sig_ls_130_b0_0(param_1,param_3);
  return param_1;
}


/* ---- disassembly ----
ram:0007016e  add -0x8,sp
ram:00070170  st.w lp,0x4[sp]
ram:00070174  st.w r29,0x0[sp]
ram:00070178  mov r6,r29
ram:0007017a  mov r29,r6
ram:0007017c  mov r8,r7
ram:0007017e  jarl 0x00028b32,lp
ram:00070182  mov r29,r11
ram:00070184  mov r11,r10
ram:00070186  ld.w 0x4[sp],lp
ram:0007018a  ld.w 0x0[sp],r29
ram:0007018e  add 0x8,sp
ram:00070190  jmp [lp]
*/
