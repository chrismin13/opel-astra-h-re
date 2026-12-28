// CRange_TankInputsOk @ ram:0008078c  (132 bytes)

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
ram:0008078c  add -0xc,sp
ram:0008078e  st.w lp,0x8[sp]
ram:00080792  st.w r28,0x4[sp]
ram:00080796  st.w r29,0x0[sp]
ram:0008079a  mov r6,r29
ram:0008079c  mov 0x0,r28
ram:0008079e  ld.w 0x4d0[r29],r10
ram:000807a2  addi 0x10,r10,r10
ram:000807a6  ld.h 0x0[r10],r16
ram:000807aa  movea 0x4cc,r29,r15
ram:000807ae  mov r16,r17
ram:000807b0  add r15,r17
ram:000807b2  mov r17,r6
ram:000807b4  ld.w 0x4[r10],r14
ram:000807b8  mov 0x807c0,lp
ram:000807be  jmp [r14]
ram:000807c0  mov r10,r11
ram:000807c2  cmp r0,r11
ram:000807c4  be 0x000807d6
ram:000807c6  movea 0x68,r29,r6
ram:000807ca  jarl 0x0007a090,lp
ram:000807ce  mov r10,r11
ram:000807d0  cmp r0,r11
ram:000807d2  be 0x000807d6
ram:000807d4  mov 0x1,r28
ram:000807d6  LAB_ram_000807d6: mov r28,r13
ram:000807d8  zxb r13
ram:000807da  mov r13,r11
ram:000807dc  mov 0x0,r28
ram:000807de  mov r11,r12
ram:000807e0  cmp r0,r12
ram:000807e2  be 0x000807f4
ram:000807e4  movea 0x474,r29,r6
ram:000807e8  jarl 0x0007a384,lp
ram:000807ec  mov r10,r11
ram:000807ee  cmp r0,r11
ram:000807f0  be 0x000807f4
ram:000807f2  mov 0x1,r28
ram:000807f4  LAB_ram_000807f4: mov r28,r11
ram:000807f6  zxb r11
ram:000807f8  mov r11,r10
ram:000807fa  mov r10,r11
ram:000807fc  zxb r11
ram:000807fe  mov r11,r10
ram:00080800  ld.w 0x8[sp],lp
ram:00080804  ld.w 0x0[sp],r29
ram:00080808  ld.w 0x4[sp],r28
ram:0008080c  add 0xc,sp
ram:0008080e  jmp [lp]
*/
