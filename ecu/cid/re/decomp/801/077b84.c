// CAvgConsumption_WriteFuel @ ram:00077b84  (88 bytes)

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
ram:00077b84  add -0x8,sp
ram:00077b86  st.w lp,0x4[sp]
ram:00077b8a  mov r6,r11
ram:00077b8c  ld.w 0xd4[r11],r16
ram:00077b90  mov r16,r17
ram:00077b92  movea 0x1f4,r0,r15
ram:00077b96  divu r15,r17,r0
ram:00077b9a  mov r17,r14
ram:00077b9c  zxh r14
ram:00077b9e  st.h r14,0x2[sp]
ram:00077ba2  ld.w 0x64[r11],r10
ram:00077ba6  addi 0x60,r10,r10
ram:00077baa  ld.h 0x0[r10],r12
ram:00077bae  mov r12,r13
ram:00077bb0  add r11,r13
ram:00077bb2  mov r13,r6
ram:00077bb4  ld.w 0x8[r11],r7
ram:00077bb8  ld.w 0x4[r10],r11
ram:00077bbc  mov 0x77bc4,lp
ram:00077bc2  jmp [r11]
ram:00077bc4  ld.hu 0x6[r10],r10
ram:00077bc8  mov r10,r6
ram:00077bca  movea 0x2,sp,r7
ram:00077bce  mov 0x2,r8
ram:00077bd0  jarl 0x00069156,lp
ram:00077bd4  ld.w 0x4[sp],lp
ram:00077bd8  add 0x8,sp
ram:00077bda  jmp [lp]
*/
