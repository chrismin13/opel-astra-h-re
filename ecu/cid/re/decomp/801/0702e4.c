// FuelCounter_ReadValue @ ram:000702e4  (46 bytes)

/* Reads the fuel counter signal */

undefined1 * FuelCounter_ReadValue(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  sig_ls_130_b1_2(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:000702e4  add -0xc,sp
ram:000702e6  st.w lp,0x8[sp]
ram:000702ea  st.w r29,0x4[sp]
ram:000702ee  mov r6,r29
ram:000702f0  mov r8,r7
ram:000702f2  movea 0x3,sp,r6
ram:000702f6  jarl 0x00028892,lp
ram:000702fa  ld.bu 0x3[sp],r17
ram:000702fe  st.b r17,0x0[r29]
ram:00070302  mov r29,r11
ram:00070304  mov r11,r10
ram:00070306  ld.w 0x8[sp],lp
ram:0007030a  ld.w 0x4[sp],r29
ram:0007030e  add 0xc,sp
ram:00070310  jmp [lp]
*/
