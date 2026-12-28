// CAverageSpeed_CalculateFunctionValue @ ram:0006eca2  (48 bytes)

/* Prints the average speed as %d */

void CAverageSpeed_CalculateFunctionValue(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = CAverageSpeed_Calc(param_1);
  sprintf(param_1 + 0xc,&DAT_ram_000cfa3c,uVar1);
  return;
}


/* ---- disassembly ----
ram:0006eca2  add -0x8,sp
ram:0006eca4  st.w lp,0x4[sp]
ram:0006eca8  st.w r29,0x0[sp]
ram:0006ecac  mov r6,r29
ram:0006ecae  mov r29,r6
ram:0006ecb0  jarl 0x0006ecd2,lp
ram:0006ecb4  movea 0xc,r29,r6
ram:0006ecb8  mov r10,r17
ram:0006ecba  mov r17,r8
ram:0006ecbc  mov 0xcfa3c,r7
ram:0006ecc2  jarl 0x000b83e2,lp
ram:0006ecc6  ld.w 0x4[sp],lp
ram:0006ecca  ld.w 0x0[sp],r29
ram:0006ecce  add 0x8,sp
ram:0006ecd0  jmp [lp]
*/
