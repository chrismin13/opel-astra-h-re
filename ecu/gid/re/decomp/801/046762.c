// FUN_ram_00046762 @ ram:00046762  (64 bytes)

void FUN_ram_00046762(undefined4 *param_1,undefined4 param_2)

{
  FUN_ram_0004688a(param_1,param_2);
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
ram:00046762  add -0x8,sp
ram:00046764  st.w lp,0x4[sp]
ram:00046768  st.w r29,0x0[sp]
ram:0004676c  mov r6,r29
ram:0004676e  mov r7,r10
ram:00046770  mov r29,r6
ram:00046772  mov r10,r7
ram:00046774  jarl 0x0004688a,lp
ram:00046778  st.w r0,0x0[r29]
ram:0004677c  st.w r0,0x8[r29]
ram:00046780  mov 0x1,r17
ram:00046782  st.b r17,0x28[r29]
ram:00046786  st.w r0,0xc[r29]
ram:0004678a  st.w r0,0x10[r29]
ram:0004678e  st.w r0,0x2c[r29]
ram:00046792  st.w r0,0x14[r29]
ram:00046796  ld.w 0x4[sp],lp
ram:0004679a  ld.w 0x0[sp],r29
ram:0004679e  add 0x8,sp
ram:000467a0  jmp [lp]
*/
