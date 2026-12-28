// CFuCC_ReadIgnition @ ram:00088324  (36 bytes)

/* Stores the ignition state */

void CFuCC_ReadIgnition(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = CFuCC_GetIgnitionState(param_1 + 0x1058);
  *(undefined4 *)(param_1 + 0x1064) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00088324  add -0x8,sp
ram:00088326  st.w lp,0x4[sp]
ram:0008832a  st.w r29,0x0[sp]
ram:0008832e  mov r6,r29
ram:00088330  movea 0x1058,r29,r6
ram:00088334  jarl 0x0008353c,lp
ram:00088338  st.w r10,0x1064[r29]
ram:0008833c  ld.w 0x4[sp],lp
ram:00088340  ld.w 0x0[sp],r29
ram:00088344  add 0x8,sp
ram:00088346  jmp [lp]
*/
