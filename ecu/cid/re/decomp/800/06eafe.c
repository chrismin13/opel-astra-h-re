// CAverageSpeed_CalculateFunctionValue @ ram:0006eafe  (48 bytes)

/* Prints the average speed as %d */

void CAverageSpeed_CalculateFunctionValue(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = CAverageSpeed_Calc(param_1);
  sprintf(param_1 + 0xc,&DAT_ram_000cea1c,uVar1);
  return;
}


/* ---- disassembly ----
ram:0006eafe  add -0x8,sp
ram:0006eb00  st.w lp,0x4[sp]
ram:0006eb04  st.w r29,0x0[sp]
ram:0006eb08  mov r6,r29
ram:0006eb0a  mov r29,r6
ram:0006eb0c  jarl 0x0006eb2e,lp
ram:0006eb10  movea 0xc,r29,r6
ram:0006eb14  mov r10,r17
ram:0006eb16  mov r17,r8
ram:0006eb18  mov 0xcea1c,r7
ram:0006eb1e  jarl 0x000b7532,lp
ram:0006eb22  ld.w 0x4[sp],lp
ram:0006eb26  ld.w 0x0[sp],r29
ram:0006eb2a  add 0x8,sp
ram:0006eb2c  jmp [lp]
*/
