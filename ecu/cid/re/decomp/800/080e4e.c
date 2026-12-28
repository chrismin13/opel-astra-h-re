// CRange_ConsumptionInputsOk @ ram:00080e4e  (128 bytes)

/* Fuel counter and instantaneous consumption valid */

undefined4 CRange_ConsumptionInputsOk(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x4d0) + 0x14))
                    ((int)*(short *)(*(int *)(param_1 + 0x4d0) + 0x10) + param_1 + 0x4cc);
  if (iVar1 != 0) {
    uVar2 = FuBC_get();
    iVar1 = FuBC_GetInstConsumption(uVar2);
    iVar1 = (**(code **)(*(int *)(iVar1 + 100) + 0x74))
                      (*(short *)(*(int *)(iVar1 + 100) + 0x70) + iVar1);
    if (iVar1 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00080e4e  add -0x8,sp
ram:00080e50  st.w lp,0x4[sp]
ram:00080e54  st.w r29,0x0[sp]
ram:00080e58  mov r6,r11
ram:00080e5a  mov 0x0,r29
ram:00080e5c  ld.w 0x4d0[r11],r10
ram:00080e60  addi 0x10,r10,r10
ram:00080e64  ld.h 0x0[r10],r16
ram:00080e68  movea 0x4cc,r11,r15
ram:00080e6c  mov r16,r17
ram:00080e6e  add r15,r17
ram:00080e70  mov r17,r6
ram:00080e72  ld.w 0x4[r10],r14
ram:00080e76  mov 0x80e7e,lp
ram:00080e7c  jmp [r14]
ram:00080e7e  mov r10,r11
ram:00080e80  cmp r0,r11
ram:00080e82  be 0x00080eb6
ram:00080e84  jarl 0x00071a1c,lp
ram:00080e88  mov r10,r6
ram:00080e8a  jarl 0x00072fc0,lp
ram:00080e8e  mov r10,r11
ram:00080e90  ld.w 0x64[r11],r10
ram:00080e94  addi 0x70,r10,r10
ram:00080e98  ld.h 0x0[r10],r12
ram:00080e9c  mov r12,r13
ram:00080e9e  add r11,r13
ram:00080ea0  mov r13,r6
ram:00080ea2  ld.w 0x4[r10],r11
ram:00080ea6  mov 0x80eae,lp
ram:00080eac  jmp [r11]
ram:00080eae  mov r10,r11
ram:00080eb0  cmp r0,r11
ram:00080eb2  be 0x00080eb6
ram:00080eb4  mov 0x1,r29
ram:00080eb6  LAB_ram_00080eb6: mov r29,r10
ram:00080eb8  zxb r10
ram:00080eba  mov r10,r17
ram:00080ebc  mov r17,r11
ram:00080ebe  zxb r11
ram:00080ec0  mov r11,r10
ram:00080ec2  ld.w 0x4[sp],lp
ram:00080ec6  ld.w 0x0[sp],r29
ram:00080eca  add 0x8,sp
ram:00080ecc  jmp [lp]
*/
