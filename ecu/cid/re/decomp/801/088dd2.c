// CFuCC_ReadIgnition @ ram:00088dd2  (36 bytes)

/* Stores the ignition state */

void CFuCC_ReadIgnition(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = CFuCC_GetIgnitionState(param_1 + 0x1058);
  *(undefined4 *)(param_1 + 0x1064) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00088dd2  add -0x8,sp
ram:00088dd4  st.w lp,0x4[sp]
ram:00088dd8  st.w r29,0x0[sp]
ram:00088ddc  mov r6,r29
ram:00088dde  movea 0x1058,r29,r6
ram:00088de2  jarl 0x00083fea,lp
ram:00088de6  st.w r10,0x1064[r29]
ram:00088dea  ld.w 0x4[sp],lp
ram:00088dee  ld.w 0x0[sp],r29
ram:00088df2  add 0x8,sp
ram:00088df4  jmp [lp]
*/
