// CAvgConsumption_WriteSnapshotValues @ ram:00077e44  (126 bytes)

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
ram:00077e44  add -0xc,sp
ram:00077e46  st.w lp,0x8[sp]
ram:00077e4a  st.w r29,0x4[sp]
ram:00077e4e  mov r6,r29
ram:00077e50  ld.w 0x64[r29],r11
ram:00077e54  addi 0xa8,r11,r11
ram:00077e58  ld.h 0x0[r11],r16
ram:00077e5c  mov r16,r17
ram:00077e5e  add r29,r17
ram:00077e60  mov r17,r6
ram:00077e62  ld.w 0x4[r11],r15
ram:00077e66  mov 0x77e6e,lp
ram:00077e6c  jmp [r15]
ram:00077e6e  ld.w 0xac[r29],r13
ram:00077e72  mov r13,r14
ram:00077e74  movea 0x3e8,r0,r12
ram:00077e78  divu r12,r14,r0
ram:00077e7c  mov r14,r11
ram:00077e7e  zxh r11
ram:00077e80  st.h r11,0x2[sp]
ram:00077e84  ld.w 0x64[r29],r11
ram:00077e88  addi 0x60,r11,r11
ram:00077e8c  ld.h 0x0[r11],r17
ram:00077e90  mov r17,r10
ram:00077e92  add r29,r10
ram:00077e94  mov r10,r6
ram:00077e96  ld.w 0x8[r29],r7
ram:00077e9a  ld.w 0x4[r11],r16
ram:00077e9e  mov 0x77ea6,lp
ram:00077ea4  jmp [r16]
ram:00077ea6  ld.hu 0x4[r10],r15
ram:00077eaa  mov r15,r6
ram:00077eac  movea 0x2,sp,r7
ram:00077eb0  mov 0x2,r8
ram:00077eb2  jarl 0x00069156,lp
ram:00077eb6  ld.w 0x8[sp],lp
ram:00077eba  ld.w 0x4[sp],r29
ram:00077ebe  add 0xc,sp
ram:00077ec0  jmp [lp]
*/
