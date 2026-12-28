// FUN_ram_00046860 @ ram:00046860  (64 bytes)

void FUN_ram_00046860(undefined4 *param_1,undefined4 param_2)

{
  FUN_ram_00046982(param_1,param_2);
  *param_1 = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0xb] = 0;
  param_1[5] = 0;
  return;
}


/* ---- disassembly ----
ram:00046860  add -0x8,sp
ram:00046862  st.w lp,0x4[sp]
ram:00046866  st.w r29,0x0[sp]
ram:0004686a  mov r6,r29
ram:0004686c  mov r7,r10
ram:0004686e  mov r29,r6
ram:00046870  mov r10,r7
ram:00046872  jarl 0x00046982,lp
ram:00046876  st.w r0,0x0[r29]
ram:0004687a  st.w r0,0x8[r29]
ram:0004687e  mov 0x1,r17
ram:00046880  st.b r17,0x28[r29]
ram:00046884  st.w r0,0xc[r29]
ram:00046888  st.w r0,0x10[r29]
ram:0004688c  st.w r0,0x2c[r29]
ram:00046890  st.w r0,0x14[r29]
ram:00046894  ld.w 0x4[sp],lp
ram:00046898  ld.w 0x0[sp],r29
ram:0004689c  add 0x8,sp
ram:0004689e  jmp [lp]
*/
