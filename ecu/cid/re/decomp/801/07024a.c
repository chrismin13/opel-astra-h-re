// DistanceCounter_ReadValue @ ram:0007024a  (46 bytes)

/* Reads the counter signal and its validity */

undefined1 * DistanceCounter_ReadValue(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  sig_ls_110_b0_1_2(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:0007024a  add -0xc,sp
ram:0007024c  st.w lp,0x8[sp]
ram:00070250  st.w r29,0x4[sp]
ram:00070254  mov r6,r29
ram:00070256  mov r8,r7
ram:00070258  movea 0x3,sp,r6
ram:0007025c  jarl 0x0002793a,lp
ram:00070260  ld.bu 0x3[sp],r17
ram:00070264  st.b r17,0x0[r29]
ram:00070268  mov r29,r11
ram:0007026a  mov r11,r10
ram:0007026c  ld.w 0x8[sp],lp
ram:00070270  ld.w 0x4[sp],r29
ram:00070274  add 0xc,sp
ram:00070276  jmp [lp]
*/
