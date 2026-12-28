// CAvgConsumption_WriteFuel @ ram:000775fa  (88 bytes)

/* Fuel / 500 to EEPROM */

void CAvgConsumption_WriteFuel(int param_1)

{
  int iVar1;
  undefined2 uStack_6;
  
  uStack_6 = (undefined2)(*(uint *)(param_1 + 0xd4) / 500);
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  eeprom_write(*(undefined2 *)(iVar1 + 6),&uStack_6,2);
  return;
}


/* ---- disassembly ----
ram:000775fa  add -0x8,sp
ram:000775fc  st.w lp,0x4[sp]
ram:00077600  mov r6,r11
ram:00077602  ld.w 0xd4[r11],r16
ram:00077606  mov r16,r17
ram:00077608  movea 0x1f4,r0,r15
ram:0007760c  divu r15,r17,r0
ram:00077610  mov r17,r14
ram:00077612  zxh r14
ram:00077614  st.h r14,0x2[sp]
ram:00077618  ld.w 0x64[r11],r10
ram:0007761c  addi 0x60,r10,r10
ram:00077620  ld.h 0x0[r10],r12
ram:00077624  mov r12,r13
ram:00077626  add r11,r13
ram:00077628  mov r13,r6
ram:0007762a  ld.w 0x8[r11],r7
ram:0007762e  ld.w 0x4[r10],r11
ram:00077632  mov 0x7763a,lp
ram:00077638  jmp [r11]
ram:0007763a  ld.hu 0x6[r10],r10
ram:0007763e  mov r10,r6
ram:00077640  movea 0x2,sp,r7
ram:00077644  mov 0x2,r8
ram:00077646  jarl 0x0006904e,lp
ram:0007764a  ld.w 0x4[sp],lp
ram:0007764e  add 0x8,sp
ram:00077650  jmp [lp]
*/
