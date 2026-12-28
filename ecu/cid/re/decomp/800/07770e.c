// CAvgConsumption_GetUnitText @ ram:0007770e  (72 bytes)

/* Unit text l/100km, mpg or km/l */

undefined4 CAvgConsumption_GetUnitText(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    CAvgConsumption_SelectUnitText(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:0007770e  add -0x8,sp
ram:00077710  st.w lp,0x4[sp]
ram:00077714  st.w r29,0x0[sp]
ram:00077718  mov r6,r29
ram:0007771a  ld.w 0x64[r29],r10
ram:0007771e  addi 0x38,r10,r10
ram:00077722  ld.h 0x0[r10],r16
ram:00077726  mov r16,r17
ram:00077728  add r29,r17
ram:0007772a  mov r17,r6
ram:0007772c  ld.w 0x4[r10],r15
ram:00077730  mov 0x77738,lp
ram:00077736  jmp [r15]
ram:00077738  mov r10,r11
ram:0007773a  cmp r0,r11
ram:0007773c  bne 0x00077744
ram:0007773e  mov r29,r6
ram:00077740  jarl 0x000779ae,lp
ram:00077744  LAB_ram_00077744: ld.w 0x58[r29],r11
ram:00077748  mov r11,r10
ram:0007774a  ld.w 0x4[sp],lp
ram:0007774e  ld.w 0x0[sp],r29
ram:00077752  add 0x8,sp
ram:00077754  jmp [lp]
*/
