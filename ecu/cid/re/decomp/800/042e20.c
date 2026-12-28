// DisplayCtrl_PollSensors @ ram:00042e20  (202 bytes)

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
ram:00042e20  add -0x8,sp
ram:00042e22  st.w lp,0x4[sp]
ram:00042e26  st.w r29,0x0[sp]
ram:00042e2a  mov r6,r29
ram:00042e2c  movhi 0x108,r0,r19
ram:00042e30  ld.hu 0x2be[r19],r19
ram:00042e34  add 0x1,r19
ram:00042e36  movhi 0x108,r0,r1
ram:00042e3a  st.h r19,0x2be[r1]
ram:00042e3e  movhi 0x108,r0,r19
ram:00042e42  ld.hu 0x2be[r19],r19
ram:00042e46  zxh r19
ram:00042e48  movhi 0x108,r0,r1
ram:00042e4c  st.h r19,0x2be[r1]
ram:00042e50  movhi 0x108,r0,r10
ram:00042e54  ld.hu 0x2be[r10],r10
ram:00042e58  ld.w 0x1c0[r29],r17
ram:00042e5c  cmp r0,r17
ram:00042e5e  bne 0x00042e94
ram:00042e60  movhi 0x108,r0,r16
ram:00042e64  ld.hu 0x2be[r16],r16
ram:00042e68  cmp 0x1,r16
ram:00042e6a  bne 0x00042e94
ram:00042e6c  jarl 0x00041ee2,lp
ram:00042e70  ld.w 0x230[r10],r11
ram:00042e74  ld.w 0x1c[r11],r10
ram:00042e78  addi 0x10,r10,r10
ram:00042e7c  ld.h 0x0[r10],r14
ram:00042e80  mov r14,r15
ram:00042e82  add r11,r15
ram:00042e84  mov r15,r6
ram:00042e86  ld.w 0x4[r10],r13
ram:00042e8a  mov 0x42e92,lp
ram:00042e90  jmp [r13]
ram:00042e92  br 0x00042ede
ram:00042e94  LAB_ram_00042e94: movhi 0x108,r0,r12
ram:00042e98  ld.hu 0x2be[r12],r12
ram:00042e9c  cmp 0x3,r12
ram:00042e9e  bc 0x00042ede
ram:00042ea0  jarl 0x00041ee2,lp
ram:00042ea4  movea 0x230,r10,r10
ram:00042ea8  addi 0x4,r10,r10
ram:00042eac  ld.w 0x0[r10],r13
ram:00042eb0  ld.w 0x1c[r13],r12
ram:00042eb4  addi 0x10,r12,r12
ram:00042eb8  ld.h 0x0[r12],r10
ram:00042ebc  mov r10,r11
ram:00042ebe  add r13,r11
ram:00042ec0  mov r11,r6
ram:00042ec2  ld.w 0x4[r12],r17
ram:00042ec6  mov 0x42ece,lp
ram:00042ecc  jmp [r17]
ram:00042ece  mov 0x0,r19
ram:00042ed0  movhi 0x108,r0,r1
ram:00042ed4  st.h r19,0x2be[r1]
ram:00042ed8  mov r29,r6
ram:00042eda  jarl 0x00043b4a,lp
ram:00042ede  LAB_ram_00042ede: ld.w 0x4[sp],lp
ram:00042ee2  ld.w 0x0[sp],r29
ram:00042ee6  add 0x8,sp
ram:00042ee8  jmp [lp]
*/
