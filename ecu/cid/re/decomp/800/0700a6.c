// DistanceCounter_ReadValue @ ram:000700a6  (46 bytes)

/* Reads the counter signal and its validity */

undefined1 * DistanceCounter_ReadValue(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  sig_ls_110_b0_1_2(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:000700a6  add -0xc,sp
ram:000700a8  st.w lp,0x8[sp]
ram:000700ac  st.w r29,0x4[sp]
ram:000700b0  mov r6,r29
ram:000700b2  mov r8,r7
ram:000700b4  movea 0x3,sp,r6
ram:000700b8  jarl 0x00027928,lp
ram:000700bc  ld.bu 0x3[sp],r17
ram:000700c0  st.b r17,0x0[r29]
ram:000700c4  mov r29,r11
ram:000700c6  mov r11,r10
ram:000700c8  ld.w 0x8[sp],lp
ram:000700cc  ld.w 0x4[sp],r29
ram:000700d0  add 0xc,sp
ram:000700d2  jmp [lp]
*/
