// DistanceCounter_ReadReset @ ram:00070278  (46 bytes)

/* Reads the reset flag of the distance counter */

undefined1 * DistanceCounter_ReadReset(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  sig_ls_110_b0_3(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:00070278  add -0xc,sp
ram:0007027a  st.w lp,0x8[sp]
ram:0007027e  st.w r29,0x4[sp]
ram:00070282  mov r6,r29
ram:00070284  mov r8,r7
ram:00070286  movea 0x3,sp,r6
ram:0007028a  jarl 0x00027a5c,lp
ram:0007028e  ld.bu 0x3[sp],r17
ram:00070292  st.b r17,0x0[r29]
ram:00070296  mov r29,r11
ram:00070298  mov r11,r10
ram:0007029a  ld.w 0x8[sp],lp
ram:0007029e  ld.w 0x4[sp],r29
ram:000702a2  add 0xc,sp
ram:000702a4  jmp [lp]
*/
