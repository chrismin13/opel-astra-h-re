// ring_read @ ram:000375e2  (280 bytes)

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
ram:000375e2  addi -0x18,sp,sp
ram:000375e6  st.w lp,0x14[sp]
ram:000375ea  st.w r25,0x10[sp]
ram:000375ee  st.w r26,0xc[sp]
ram:000375f2  st.w r27,0x8[sp]
ram:000375f6  st.w r28,0x4[sp]
ram:000375fa  st.w r29,0x0[sp]
ram:000375fe  mov r6,r29
ram:00037600  mov r7,r26
ram:00037602  mov r8,r28
ram:00037604  mov 0x1,r25
ram:00037606  cmp r0,r26
ram:00037608  bne 0x0003760e
ram:0003760a  mov 0x0,r25
ram:0003760c  br 0x000376d4
ram:0003760e  LAB_ram_0003760e: ld.hu 0x2[r29],r17
ram:00037612  ld.hu 0x0[r29],r16
ram:00037616  mov r17,r15
ram:00037618  sub r16,r15
ram:0003761a  mov r15,r14
ram:0003761c  zxh r14
ram:0003761e  mov r14,r10
ram:00037620  mov r10,r13
ram:00037622  ld.hu 0x0[r28],r12
ram:00037626  cmp r13,r12
ram:00037628  cmovge r13,r12,r11
ram:0003762c  mov r11,r10
ram:0003762e  zxh r10
ram:00037630  st.h r10,0x0[r28]
ram:00037634  ld.hu 0x0[r28],r17
ram:00037638  cmp r0,r17
ram:0003763a  be 0x000376d4
ram:0003763c  ld.hu 0x0[r29],r16
ram:00037640  ld.hu 0x0[r29],r15
ram:00037644  ld.bu 0xe[r29],r14
ram:00037648  mov r15,r13
ram:0003764a  sar r14,r13
ram:0003764e  ld.bu 0xe[r29],r12
ram:00037652  mov r13,r11
ram:00037654  shl r12,r11
ram:00037658  mov r16,r10
ram:0003765a  sub r11,r10
ram:0003765c  mov r10,r17
ram:0003765e  zxh r17
ram:00037660  mov r17,r10
ram:00037662  mov r10,r16
ram:00037664  ld.hu 0x0[r28],r15
ram:00037668  mov r15,r14
ram:0003766a  add r16,r14
ram:0003766c  ld.hu 0x4[r29],r13
ram:00037670  mov r14,r27
ram:00037672  sub r13,r27
ram:00037674  cmp r0,r27
ram:00037676  ble 0x000376ae
ram:00037678  mov r26,r6
ram:0003767a  ld.w 0x8[r29],r11
ram:0003767e  mov r10,r12
ram:00037680  add r11,r12
ram:00037682  mov r12,r7
ram:00037684  ld.hu 0x0[r28],r10
ram:00037688  mov r10,r17
ram:0003768a  sub r27,r17
ram:0003768c  mov r17,r8
ram:0003768e  jarl 0x000aacf8,lp
ram:00037692  ld.hu 0x0[r28],r15
ram:00037696  mov r15,r16
ram:00037698  add r26,r16
ram:0003769a  mov r16,r14
ram:0003769c  sub r27,r14
ram:0003769e  mov r14,r6
ram:000376a0  ld.w 0x8[r29],r7
ram:000376a4  mov r27,r13
ram:000376a6  mov r13,r8
ram:000376a8  jarl 0x000aacf8,lp
ram:000376ac  br 0x000376c4
ram:000376ae  LAB_ram_000376ae: mov r26,r6
ram:000376b0  ld.w 0x8[r29],r11
ram:000376b4  mov r10,r12
ram:000376b6  add r11,r12
ram:000376b8  mov r12,r7
ram:000376ba  ld.hu 0x0[r28],r10
ram:000376be  mov r10,r8
ram:000376c0  jarl 0x000aacf8,lp
ram:000376c4  LAB_ram_000376c4: ld.hu 0x0[r28],r17
ram:000376c8  mov r17,r16
ram:000376ca  ld.hu 0x0[r29],r15
ram:000376ce  add r16,r15
ram:000376d0  st.h r15,0x0[r29]
ram:000376d4  LAB_ram_000376d4: mov r25,r14
ram:000376d6  mov r14,r11
ram:000376d8  zxb r11
ram:000376da  mov r11,r10
ram:000376dc  ld.w 0x14[sp],lp
ram:000376e0  ld.w 0x0[sp],r29
ram:000376e4  ld.w 0x4[sp],r28
ram:000376e8  ld.w 0x8[sp],r27
ram:000376ec  ld.w 0xc[sp],r26
ram:000376f0  ld.w 0x10[sp],r25
ram:000376f4  addi 0x18,sp,sp
ram:000376f8  jmp [lp]
*/
