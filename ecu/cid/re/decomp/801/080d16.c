// CRange_TankInputsOk @ ram:00080d16  (132 bytes)

/* Fuel counter, speed and fuel sensor all valid */

undefined4 CRange_TankInputsOk(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = false;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x4d0) + 0x14))
                    ((int)*(short *)(*(int *)(param_1 + 0x4d0) + 0x10) + param_1 + 0x4cc);
  if ((iVar2 != 0) && (iVar2 = CInputSpeed_IsOk(param_1 + 0x68), iVar2 != 0)) {
    bVar1 = true;
  }
  uVar3 = 0;
  if ((bVar1) && (iVar2 = CInputFuelSensor_IsOk(param_1 + 0x474), iVar2 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00080d16  add -0xc,sp
ram:00080d18  st.w lp,0x8[sp]
ram:00080d1c  st.w r28,0x4[sp]
ram:00080d20  st.w r29,0x0[sp]
ram:00080d24  mov r6,r29
ram:00080d26  mov 0x0,r28
ram:00080d28  ld.w 0x4d0[r29],r10
ram:00080d2c  addi 0x10,r10,r10
ram:00080d30  ld.h 0x0[r10],r16
ram:00080d34  movea 0x4cc,r29,r15
ram:00080d38  mov r16,r17
ram:00080d3a  add r15,r17
ram:00080d3c  mov r17,r6
ram:00080d3e  ld.w 0x4[r10],r14
ram:00080d42  mov 0x80d4a,lp
ram:00080d48  jmp [r14]
ram:00080d4a  mov r10,r11
ram:00080d4c  cmp r0,r11
ram:00080d4e  be 0x00080d60
ram:00080d50  movea 0x68,r29,r6
ram:00080d54  jarl 0x0007a61a,lp
ram:00080d58  mov r10,r11
ram:00080d5a  cmp r0,r11
ram:00080d5c  be 0x00080d60
ram:00080d5e  mov 0x1,r28
ram:00080d60  LAB_ram_00080d60: mov r28,r13
ram:00080d62  zxb r13
ram:00080d64  mov r13,r11
ram:00080d66  mov 0x0,r28
ram:00080d68  mov r11,r12
ram:00080d6a  cmp r0,r12
ram:00080d6c  be 0x00080d7e
ram:00080d6e  movea 0x474,r29,r6
ram:00080d72  jarl 0x0007a90e,lp
ram:00080d76  mov r10,r11
ram:00080d78  cmp r0,r11
ram:00080d7a  be 0x00080d7e
ram:00080d7c  mov 0x1,r28
ram:00080d7e  LAB_ram_00080d7e: mov r28,r11
ram:00080d80  zxb r11
ram:00080d82  mov r11,r10
ram:00080d84  mov r10,r11
ram:00080d86  zxb r11
ram:00080d88  mov r11,r10
ram:00080d8a  ld.w 0x8[sp],lp
ram:00080d8e  ld.w 0x0[sp],r29
ram:00080d92  ld.w 0x4[sp],r28
ram:00080d96  add 0xc,sp
ram:00080d98  jmp [lp]
*/
