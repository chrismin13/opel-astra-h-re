// FUN_ram_00037d84 @ ram:00037d84  (280 bytes)

undefined4 FUN_ram_00037d84(ushort *param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = 1;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar2 = param_1[1] - *param_1;
    uVar1 = *param_3;
    *param_3 = uVar2 * (uVar2 <= uVar1) + uVar1 * (uVar2 > uVar1);
    if (*param_3 != 0) {
      uVar3 = (uint)*param_1 -
              (((int)(uint)*param_1 >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f)) &
              0xffff;
      iVar5 = (*param_3 + uVar3) - (uint)param_1[2];
      if (iVar5 < 1) {
        FUN_ram_000acbce(param_2,uVar3 + *(int *)(param_1 + 4),*param_3);
      }
      else {
        FUN_ram_000acbce(param_2,uVar3 + *(int *)(param_1 + 4),(uint)*param_3 - iVar5);
        FUN_ram_000acbce(((uint)*param_3 + param_2) - iVar5,*(undefined4 *)(param_1 + 4),iVar5);
      }
      *param_1 = *param_1 + *param_3;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:00037d84  addi -0x18,sp,sp
ram:00037d88  st.w lp,0x14[sp]
ram:00037d8c  st.w r25,0x10[sp]
ram:00037d90  st.w r26,0xc[sp]
ram:00037d94  st.w r27,0x8[sp]
ram:00037d98  st.w r28,0x4[sp]
ram:00037d9c  st.w r29,0x0[sp]
ram:00037da0  mov r6,r29
ram:00037da2  mov r7,r26
ram:00037da4  mov r8,r28
ram:00037da6  mov 0x1,r25
ram:00037da8  cmp r0,r26
ram:00037daa  bne 0x00037db0
ram:00037dac  mov 0x0,r25
ram:00037dae  br 0x00037e76
ram:00037db0  LAB_ram_00037db0: ld.hu 0x2[r29],r17
ram:00037db4  ld.hu 0x0[r29],r16
ram:00037db8  mov r17,r15
ram:00037dba  sub r16,r15
ram:00037dbc  mov r15,r14
ram:00037dbe  zxh r14
ram:00037dc0  mov r14,r10
ram:00037dc2  mov r10,r13
ram:00037dc4  ld.hu 0x0[r28],r12
ram:00037dc8  cmp r13,r12
ram:00037dca  cmovge r13,r12,r11
ram:00037dce  mov r11,r10
ram:00037dd0  zxh r10
ram:00037dd2  st.h r10,0x0[r28]
ram:00037dd6  ld.hu 0x0[r28],r17
ram:00037dda  cmp r0,r17
ram:00037ddc  be 0x00037e76
ram:00037dde  ld.hu 0x0[r29],r16
ram:00037de2  ld.hu 0x0[r29],r15
ram:00037de6  ld.bu 0xe[r29],r14
ram:00037dea  mov r15,r13
ram:00037dec  sar r14,r13
ram:00037df0  ld.bu 0xe[r29],r12
ram:00037df4  mov r13,r11
ram:00037df6  shl r12,r11
ram:00037dfa  mov r16,r10
ram:00037dfc  sub r11,r10
ram:00037dfe  mov r10,r17
ram:00037e00  zxh r17
ram:00037e02  mov r17,r10
ram:00037e04  mov r10,r16
ram:00037e06  ld.hu 0x0[r28],r15
ram:00037e0a  mov r15,r14
ram:00037e0c  add r16,r14
ram:00037e0e  ld.hu 0x4[r29],r13
ram:00037e12  mov r14,r27
ram:00037e14  sub r13,r27
ram:00037e16  cmp r0,r27
ram:00037e18  ble 0x00037e50
ram:00037e1a  mov r26,r6
ram:00037e1c  ld.w 0x8[r29],r11
ram:00037e20  mov r10,r12
ram:00037e22  add r11,r12
ram:00037e24  mov r12,r7
ram:00037e26  ld.hu 0x0[r28],r10
ram:00037e2a  mov r10,r17
ram:00037e2c  sub r27,r17
ram:00037e2e  mov r17,r8
ram:00037e30  jarl 0x000acbce,lp
ram:00037e34  ld.hu 0x0[r28],r15
ram:00037e38  mov r15,r16
ram:00037e3a  add r26,r16
ram:00037e3c  mov r16,r14
ram:00037e3e  sub r27,r14
ram:00037e40  mov r14,r6
ram:00037e42  ld.w 0x8[r29],r7
ram:00037e46  mov r27,r13
ram:00037e48  mov r13,r8
ram:00037e4a  jarl 0x000acbce,lp
ram:00037e4e  br 0x00037e66
ram:00037e50  LAB_ram_00037e50: mov r26,r6
ram:00037e52  ld.w 0x8[r29],r11
ram:00037e56  mov r10,r12
ram:00037e58  add r11,r12
ram:00037e5a  mov r12,r7
ram:00037e5c  ld.hu 0x0[r28],r10
ram:00037e60  mov r10,r8
ram:00037e62  jarl 0x000acbce,lp
ram:00037e66  LAB_ram_00037e66: ld.hu 0x0[r28],r17
ram:00037e6a  mov r17,r16
ram:00037e6c  ld.hu 0x0[r29],r15
ram:00037e70  add r16,r15
ram:00037e72  st.h r15,0x0[r29]
ram:00037e76  LAB_ram_00037e76: mov r25,r14
ram:00037e78  mov r14,r11
ram:00037e7a  zxb r11
ram:00037e7c  mov r11,r10
ram:00037e7e  ld.w 0x14[sp],lp
ram:00037e82  ld.w 0x0[sp],r29
ram:00037e86  ld.w 0x4[sp],r28
ram:00037e8a  ld.w 0x8[sp],r27
ram:00037e8e  ld.w 0xc[sp],r26
ram:00037e92  ld.w 0x10[sp],r25
ram:00037e96  addi 0x18,sp,sp
ram:00037e9a  jmp [lp]
*/
