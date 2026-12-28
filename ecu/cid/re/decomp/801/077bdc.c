// CAvgConsumption_ReadSnapshotValues @ ram:00077bdc  (124 bytes)

/* Fuel and distance (1 km steps) from EEPROM */

void CAvgConsumption_ReadSnapshotValues(int param_1)

{
  int iVar1;
  ushort uStack_a;
  
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  eeprom_read(*(undefined2 *)(iVar1 + 4),&uStack_a,2);
  *(uint *)(param_1 + 0xac) = (uint)uStack_a * 1000;
  return;
}


/* ---- disassembly ----
ram:00077bdc  add -0xc,sp
ram:00077bde  st.w lp,0x8[sp]
ram:00077be2  st.w r29,0x4[sp]
ram:00077be6  mov r6,r29
ram:00077be8  ld.w 0x64[r29],r10
ram:00077bec  addi 0xa0,r10,r10
ram:00077bf0  ld.h 0x0[r10],r16
ram:00077bf4  mov r16,r17
ram:00077bf6  add r29,r17
ram:00077bf8  mov r17,r6
ram:00077bfa  ld.w 0x4[r10],r15
ram:00077bfe  mov 0x77c06,lp
ram:00077c04  jmp [r15]
ram:00077c06  ld.w 0x64[r29],r10
ram:00077c0a  addi 0x60,r10,r10
ram:00077c0e  ld.h 0x0[r10],r13
ram:00077c12  mov r13,r14
ram:00077c14  add r29,r14
ram:00077c16  mov r14,r6
ram:00077c18  ld.w 0x8[r29],r7
ram:00077c1c  ld.w 0x4[r10],r12
ram:00077c20  mov 0x77c28,lp
ram:00077c26  jmp [r12]
ram:00077c28  ld.hu 0x4[r10],r11
ram:00077c2c  mov r11,r6
ram:00077c2e  movea 0x2,sp,r7
ram:00077c32  mov 0x2,r8
ram:00077c34  jarl 0x000694b0,lp
ram:00077c38  movea 0x3e8,r0,r16
ram:00077c3c  mov r16,r17
ram:00077c3e  ld.hu 0x2[sp],r15
ram:00077c42  mulu r15,r17,r0
ram:00077c46  mov r17,r10
ram:00077c48  st.w r10,0xac[r29]
ram:00077c4c  ld.w 0x8[sp],lp
ram:00077c50  ld.w 0x4[sp],r29
ram:00077c54  add 0xc,sp
ram:00077c56  jmp [lp]
*/
