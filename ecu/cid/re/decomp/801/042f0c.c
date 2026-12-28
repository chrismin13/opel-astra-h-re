// DisplayCtrl_PollSensors @ ram:00042f0c  (202 bytes)

/* Every 333 ms one step: LCD sensor, board sensor, then the error check */

uint DisplayCtrl_PollSensors(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  g_dctrl_sensor_step = g_dctrl_sensor_step + 1;
  uVar1 = (uint)g_dctrl_sensor_step;
  if ((*(int *)(param_1 + 0x1c0) == 0) && (g_dctrl_sensor_step == 1)) {
    iVar2 = DisplayCtrl_Instance();
    iVar3 = *(int *)(*(int *)(iVar2 + 0x230) + 0x1c);
    uVar1 = (**(code **)(iVar3 + 0x14))((int)*(short *)(iVar3 + 0x10) + *(int *)(iVar2 + 0x230));
  }
  else if (2 < g_dctrl_sensor_step) {
    iVar2 = DisplayCtrl_Instance();
    iVar3 = *(int *)(*(int *)(iVar2 + 0x234) + 0x1c);
    (**(code **)(iVar3 + 0x14))((int)*(short *)(iVar3 + 0x10) + *(int *)(iVar2 + 0x234));
    g_dctrl_sensor_step = 0;
    uVar1 = DisplayCtrl_CheckErrors(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00042f0c  add -0x8,sp
ram:00042f0e  st.w lp,0x4[sp]
ram:00042f12  st.w r29,0x0[sp]
ram:00042f16  mov r6,r29
ram:00042f18  movhi 0x108,r0,r19
ram:00042f1c  ld.hu 0x2be[r19],r19
ram:00042f20  add 0x1,r19
ram:00042f22  movhi 0x108,r0,r1
ram:00042f26  st.h r19,0x2be[r1]
ram:00042f2a  movhi 0x108,r0,r19
ram:00042f2e  ld.hu 0x2be[r19],r19
ram:00042f32  zxh r19
ram:00042f34  movhi 0x108,r0,r1
ram:00042f38  st.h r19,0x2be[r1]
ram:00042f3c  movhi 0x108,r0,r10
ram:00042f40  ld.hu 0x2be[r10],r10
ram:00042f44  ld.w 0x1c0[r29],r17
ram:00042f48  cmp r0,r17
ram:00042f4a  bne 0x00042f80
ram:00042f4c  movhi 0x108,r0,r16
ram:00042f50  ld.hu 0x2be[r16],r16
ram:00042f54  cmp 0x1,r16
ram:00042f56  bne 0x00042f80
ram:00042f58  jarl 0x00041fbc,lp
ram:00042f5c  ld.w 0x230[r10],r11
ram:00042f60  ld.w 0x1c[r11],r10
ram:00042f64  addi 0x10,r10,r10
ram:00042f68  ld.h 0x0[r10],r14
ram:00042f6c  mov r14,r15
ram:00042f6e  add r11,r15
ram:00042f70  mov r15,r6
ram:00042f72  ld.w 0x4[r10],r13
ram:00042f76  mov 0x42f7e,lp
ram:00042f7c  jmp [r13]
ram:00042f7e  br 0x00042fca
ram:00042f80  LAB_ram_00042f80: movhi 0x108,r0,r12
ram:00042f84  ld.hu 0x2be[r12],r12
ram:00042f88  cmp 0x3,r12
ram:00042f8a  bc 0x00042fca
ram:00042f8c  jarl 0x00041fbc,lp
ram:00042f90  movea 0x230,r10,r10
ram:00042f94  addi 0x4,r10,r10
ram:00042f98  ld.w 0x0[r10],r13
ram:00042f9c  ld.w 0x1c[r13],r12
ram:00042fa0  addi 0x10,r12,r12
ram:00042fa4  ld.h 0x0[r12],r10
ram:00042fa8  mov r10,r11
ram:00042faa  add r13,r11
ram:00042fac  mov r11,r6
ram:00042fae  ld.w 0x4[r12],r17
ram:00042fb2  mov 0x42fba,lp
ram:00042fb8  jmp [r17]
ram:00042fba  mov 0x0,r19
ram:00042fbc  movhi 0x108,r0,r1
ram:00042fc0  st.h r19,0x2be[r1]
ram:00042fc4  mov r29,r6
ram:00042fc6  jarl 0x00043c36,lp
ram:00042fca  LAB_ram_00042fca: ld.w 0x4[sp],lp
ram:00042fce  ld.w 0x0[sp],r29
ram:00042fd2  add 0x8,sp
ram:00042fd4  jmp [lp]
*/
