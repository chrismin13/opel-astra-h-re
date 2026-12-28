// DistanceCounter_ReadReset @ ram:000700d4  (46 bytes)

/* Reads the reset flag of the distance counter */

undefined1 * DistanceCounter_ReadReset(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  sig_ls_110_b0_3(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:000700d4  add -0xc,sp
ram:000700d6  st.w lp,0x8[sp]
ram:000700da  st.w r29,0x4[sp]
ram:000700de  mov r6,r29
ram:000700e0  mov r8,r7
ram:000700e2  movea 0x3,sp,r6
ram:000700e6  jarl 0x00027a4a,lp
ram:000700ea  ld.bu 0x3[sp],r17
ram:000700ee  st.b r17,0x0[r29]
ram:000700f2  mov r29,r11
ram:000700f4  mov r11,r10
ram:000700f6  ld.w 0x8[sp],lp
ram:000700fa  ld.w 0x4[sp],r29
ram:000700fe  add 0xc,sp
ram:00070100  jmp [lp]
*/
