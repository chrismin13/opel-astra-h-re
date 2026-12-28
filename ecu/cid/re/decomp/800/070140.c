// FuelCounter_ReadValue @ ram:00070140  (46 bytes)

/* Reads the fuel counter signal */

undefined1 * FuelCounter_ReadValue(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  sig_ls_130_b1_2(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:00070140  add -0xc,sp
ram:00070142  st.w lp,0x8[sp]
ram:00070146  st.w r29,0x4[sp]
ram:0007014a  mov r6,r29
ram:0007014c  mov r8,r7
ram:0007014e  movea 0x3,sp,r6
ram:00070152  jarl 0x00028880,lp
ram:00070156  ld.bu 0x3[sp],r17
ram:0007015a  st.b r17,0x0[r29]
ram:0007015e  mov r29,r11
ram:00070160  mov r11,r10
ram:00070162  ld.w 0x8[sp],lp
ram:00070166  ld.w 0x4[sp],r29
ram:0007016a  add 0xc,sp
ram:0007016c  jmp [lp]
*/
