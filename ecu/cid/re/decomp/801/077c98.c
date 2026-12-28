// CAvgConsumption_GetUnitText @ ram:00077c98  (72 bytes)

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
ram:00077c98  add -0x8,sp
ram:00077c9a  st.w lp,0x4[sp]
ram:00077c9e  st.w r29,0x0[sp]
ram:00077ca2  mov r6,r29
ram:00077ca4  ld.w 0x64[r29],r10
ram:00077ca8  addi 0x38,r10,r10
ram:00077cac  ld.h 0x0[r10],r16
ram:00077cb0  mov r16,r17
ram:00077cb2  add r29,r17
ram:00077cb4  mov r17,r6
ram:00077cb6  ld.w 0x4[r10],r15
ram:00077cba  mov 0x77cc2,lp
ram:00077cc0  jmp [r15]
ram:00077cc2  mov r10,r11
ram:00077cc4  cmp r0,r11
ram:00077cc6  bne 0x00077cce
ram:00077cc8  mov r29,r6
ram:00077cca  jarl 0x00077f38,lp
ram:00077cce  LAB_ram_00077cce: ld.w 0x58[r29],r11
ram:00077cd2  mov r11,r10
ram:00077cd4  ld.w 0x4[sp],lp
ram:00077cd8  ld.w 0x0[sp],r29
ram:00077cdc  add 0x8,sp
ram:00077cde  jmp [lp]
*/
