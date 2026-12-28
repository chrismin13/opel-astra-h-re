// CAvgConsumption_WriteSnapshotValues @ ram:000778ba  (126 bytes)

/* Fuel and distance to EEPROM */

void CAvgConsumption_WriteSnapshotValues(int param_1)

{
  int iVar1;
  undefined2 uStack_a;
  
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  uStack_a = (undefined2)(*(uint *)(param_1 + 0xac) / 1000);
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  eeprom_write(*(undefined2 *)(iVar1 + 4),&uStack_a,2);
  return;
}


/* ---- disassembly ----
ram:000778ba  add -0xc,sp
ram:000778bc  st.w lp,0x8[sp]
ram:000778c0  st.w r29,0x4[sp]
ram:000778c4  mov r6,r29
ram:000778c6  ld.w 0x64[r29],r11
ram:000778ca  addi 0xa8,r11,r11
ram:000778ce  ld.h 0x0[r11],r16
ram:000778d2  mov r16,r17
ram:000778d4  add r29,r17
ram:000778d6  mov r17,r6
ram:000778d8  ld.w 0x4[r11],r15
ram:000778dc  mov 0x778e4,lp
ram:000778e2  jmp [r15]
ram:000778e4  ld.w 0xac[r29],r13
ram:000778e8  mov r13,r14
ram:000778ea  movea 0x3e8,r0,r12
ram:000778ee  divu r12,r14,r0
ram:000778f2  mov r14,r11
ram:000778f4  zxh r11
ram:000778f6  st.h r11,0x2[sp]
ram:000778fa  ld.w 0x64[r29],r11
ram:000778fe  addi 0x60,r11,r11
ram:00077902  ld.h 0x0[r11],r17
ram:00077906  mov r17,r10
ram:00077908  add r29,r10
ram:0007790a  mov r10,r6
ram:0007790c  ld.w 0x8[r29],r7
ram:00077910  ld.w 0x4[r11],r16
ram:00077914  mov 0x7791c,lp
ram:0007791a  jmp [r16]
ram:0007791c  ld.hu 0x4[r10],r15
ram:00077920  mov r15,r6
ram:00077922  movea 0x2,sp,r7
ram:00077926  mov 0x2,r8
ram:00077928  jarl 0x0006904e,lp
ram:0007792c  ld.w 0x8[sp],lp
ram:00077930  ld.w 0x4[sp],r29
ram:00077934  add 0xc,sp
ram:00077936  jmp [lp]
*/
