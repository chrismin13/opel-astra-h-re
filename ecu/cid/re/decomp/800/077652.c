// CAvgConsumption_ReadSnapshotValues @ ram:00077652  (124 bytes)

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
ram:00077652  add -0xc,sp
ram:00077654  st.w lp,0x8[sp]
ram:00077658  st.w r29,0x4[sp]
ram:0007765c  mov r6,r29
ram:0007765e  ld.w 0x64[r29],r10
ram:00077662  addi 0xa0,r10,r10
ram:00077666  ld.h 0x0[r10],r16
ram:0007766a  mov r16,r17
ram:0007766c  add r29,r17
ram:0007766e  mov r17,r6
ram:00077670  ld.w 0x4[r10],r15
ram:00077674  mov 0x7767c,lp
ram:0007767a  jmp [r15]
ram:0007767c  ld.w 0x64[r29],r10
ram:00077680  addi 0x60,r10,r10
ram:00077684  ld.h 0x0[r10],r13
ram:00077688  mov r13,r14
ram:0007768a  add r29,r14
ram:0007768c  mov r14,r6
ram:0007768e  ld.w 0x8[r29],r7
ram:00077692  ld.w 0x4[r10],r12
ram:00077696  mov 0x7769e,lp
ram:0007769c  jmp [r12]
ram:0007769e  ld.hu 0x4[r10],r11
ram:000776a2  mov r11,r6
ram:000776a4  movea 0x2,sp,r7
ram:000776a8  mov 0x2,r8
ram:000776aa  jarl 0x00069348,lp
ram:000776ae  movea 0x3e8,r0,r16
ram:000776b2  mov r16,r17
ram:000776b4  ld.hu 0x2[sp],r15
ram:000776b8  mulu r15,r17,r0
ram:000776bc  mov r17,r10
ram:000776be  st.w r10,0xac[r29]
ram:000776c2  ld.w 0x8[sp],lp
ram:000776c6  ld.w 0x4[sp],r29
ram:000776ca  add 0xc,sp
ram:000776cc  jmp [lp]
*/
