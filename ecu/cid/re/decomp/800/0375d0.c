// ring_read @ ram:000375d0  (280 bytes)

/* Ring buffer: up to n bytes */

undefined4 ring_read(ushort *param_1,int param_2,ushort *param_3)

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
        memcpy(param_2,uVar3 + *(int *)(param_1 + 4),*param_3);
      }
      else {
        memcpy(param_2,uVar3 + *(int *)(param_1 + 4),(uint)*param_3 - iVar5);
        memcpy(((uint)*param_3 + param_2) - iVar5,*(undefined4 *)(param_1 + 4),iVar5);
      }
      *param_1 = *param_1 + *param_3;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000375d0  addi -0x18,sp,sp
ram:000375d4  st.w lp,0x14[sp]
ram:000375d8  st.w r25,0x10[sp]
ram:000375dc  st.w r26,0xc[sp]
ram:000375e0  st.w r27,0x8[sp]
ram:000375e4  st.w r28,0x4[sp]
ram:000375e8  st.w r29,0x0[sp]
ram:000375ec  mov r6,r29
ram:000375ee  mov r7,r26
ram:000375f0  mov r8,r28
ram:000375f2  mov 0x1,r25
ram:000375f4  cmp r0,r26
ram:000375f6  bne 0x000375fc
ram:000375f8  mov 0x0,r25
ram:000375fa  br 0x000376c2
ram:000375fc  LAB_ram_000375fc: ld.hu 0x2[r29],r17
ram:00037600  ld.hu 0x0[r29],r16
ram:00037604  mov r17,r15
ram:00037606  sub r16,r15
ram:00037608  mov r15,r14
ram:0003760a  zxh r14
ram:0003760c  mov r14,r10
ram:0003760e  mov r10,r13
ram:00037610  ld.hu 0x0[r28],r12
ram:00037614  cmp r13,r12
ram:00037616  cmovge r13,r12,r11
ram:0003761a  mov r11,r10
ram:0003761c  zxh r10
ram:0003761e  st.h r10,0x0[r28]
ram:00037622  ld.hu 0x0[r28],r17
ram:00037626  cmp r0,r17
ram:00037628  be 0x000376c2
ram:0003762a  ld.hu 0x0[r29],r16
ram:0003762e  ld.hu 0x0[r29],r15
ram:00037632  ld.bu 0xe[r29],r14
ram:00037636  mov r15,r13
ram:00037638  sar r14,r13
ram:0003763c  ld.bu 0xe[r29],r12
ram:00037640  mov r13,r11
ram:00037642  shl r12,r11
ram:00037646  mov r16,r10
ram:00037648  sub r11,r10
ram:0003764a  mov r10,r17
ram:0003764c  zxh r17
ram:0003764e  mov r17,r10
ram:00037650  mov r10,r16
ram:00037652  ld.hu 0x0[r28],r15
ram:00037656  mov r15,r14
ram:00037658  add r16,r14
ram:0003765a  ld.hu 0x4[r29],r13
ram:0003765e  mov r14,r27
ram:00037660  sub r13,r27
ram:00037662  cmp r0,r27
ram:00037664  ble 0x0003769c
ram:00037666  mov r26,r6
ram:00037668  ld.w 0x8[r29],r11
ram:0003766c  mov r10,r12
ram:0003766e  add r11,r12
ram:00037670  mov r12,r7
ram:00037672  ld.hu 0x0[r28],r10
ram:00037676  mov r10,r17
ram:00037678  sub r27,r17
ram:0003767a  mov r17,r8
ram:0003767c  jarl 0x000a9e48,lp
ram:00037680  ld.hu 0x0[r28],r15
ram:00037684  mov r15,r16
ram:00037686  add r26,r16
ram:00037688  mov r16,r14
ram:0003768a  sub r27,r14
ram:0003768c  mov r14,r6
ram:0003768e  ld.w 0x8[r29],r7
ram:00037692  mov r27,r13
ram:00037694  mov r13,r8
ram:00037696  jarl 0x000a9e48,lp
ram:0003769a  br 0x000376b2
ram:0003769c  LAB_ram_0003769c: mov r26,r6
ram:0003769e  ld.w 0x8[r29],r11
ram:000376a2  mov r10,r12
ram:000376a4  add r11,r12
ram:000376a6  mov r12,r7
ram:000376a8  ld.hu 0x0[r28],r10
ram:000376ac  mov r10,r8
ram:000376ae  jarl 0x000a9e48,lp
ram:000376b2  LAB_ram_000376b2: ld.hu 0x0[r28],r17
ram:000376b6  mov r17,r16
ram:000376b8  ld.hu 0x0[r29],r15
ram:000376bc  add r16,r15
ram:000376be  st.h r15,0x0[r29]
ram:000376c2  LAB_ram_000376c2: mov r25,r14
ram:000376c4  mov r14,r11
ram:000376c6  zxb r11
ram:000376c8  mov r11,r10
ram:000376ca  ld.w 0x14[sp],lp
ram:000376ce  ld.w 0x0[sp],r29
ram:000376d2  ld.w 0x4[sp],r28
ram:000376d6  ld.w 0x8[sp],r27
ram:000376da  ld.w 0xc[sp],r26
ram:000376de  ld.w 0x10[sp],r25
ram:000376e2  addi 0x18,sp,sp
ram:000376e6  jmp [lp]
*/
