// ring_put @ ram:000376e8  (216 bytes)

/* Ring buffer: one byte, drops the oldest when full */

undefined4 ring_put(ushort *param_1,undefined1 param_2)

{
  short sVar1;
  
  if ((uint)param_1[1] - (uint)*param_1 == (uint)param_1[2]) {
    ring_set_overflow(param_1,1);
    *param_1 = *param_1 + 1;
    param_1[6] = param_1[6] + 1;
  }
  *(undefined1 *)
   (((uint)param_1[1] -
    (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f))) +
   *(int *)(param_1 + 4)) = param_2;
  if (param_1[1] == 0xffff) {
    sVar1 = (*param_1 / param_1[2]) * param_1[2];
    *param_1 = *param_1 - sVar1;
    param_1[1] = param_1[1] - sVar1;
  }
  param_1[1] = param_1[1] + 1;
  return 1;
}


/* ---- disassembly ----
ram:000376e8  add -0xc,sp
ram:000376ea  st.w lp,0x8[sp]
ram:000376ee  st.w r28,0x4[sp]
ram:000376f2  st.w r29,0x0[sp]
ram:000376f6  mov r6,r29
ram:000376f8  mov r7,r28
ram:000376fa  zxb r28
ram:000376fc  ld.hu 0x2[r29],r17
ram:00037700  ld.hu 0x0[r29],r16
ram:00037704  mov r17,r15
ram:00037706  sub r16,r15
ram:00037708  ld.hu 0x4[r29],r14
ram:0003770c  cmp r14,r15
ram:0003770e  bne 0x0003772c
ram:00037710  mov r29,r6
ram:00037712  mov 0x1,r7
ram:00037714  jarl 0x0003756a,lp
ram:00037718  ld.hu 0x0[r29],r13
ram:0003771c  add 0x1,r13
ram:0003771e  st.h r13,0x0[r29]
ram:00037722  ld.hu 0xc[r29],r12
ram:00037726  add 0x1,r12
ram:00037728  st.h r12,0xc[r29]
ram:0003772c  LAB_ram_0003772c: ld.hu 0x2[r29],r11
ram:00037730  ld.hu 0x2[r29],r10
ram:00037734  ld.bu 0xe[r29],r17
ram:00037738  mov r10,r16
ram:0003773a  sar r17,r16
ram:0003773e  ld.bu 0xe[r29],r15
ram:00037742  mov r16,r14
ram:00037744  shl r15,r14
ram:00037748  mov r11,r13
ram:0003774a  sub r14,r13
ram:0003774c  ld.w 0x8[r29],r11
ram:00037750  mov r13,r12
ram:00037752  add r11,r12
ram:00037754  st.b r28,0x0[r12]
ram:00037758  ld.hu 0x2[r29],r10
ram:0003775c  xori 0xffff,r10,r0
ram:00037760  bne 0x000377a2
ram:00037762  ld.hu 0x0[r29],r16
ram:00037766  mov r16,r17
ram:00037768  ld.hu 0x4[r29],r15
ram:0003776c  div r15,r17,r0
ram:00037770  mov r17,r14
ram:00037772  zxh r14
ram:00037774  mov r14,r12
ram:00037776  ld.hu 0x4[r29],r11
ram:0003777a  mulu r11,r12,r0
ram:0003777e  mov r12,r13
ram:00037780  mov r13,r10
ram:00037782  zxh r10
ram:00037784  mov r10,r11
ram:00037786  mov r11,r17
ram:00037788  mov r17,r16
ram:0003778a  ld.hu 0x0[r29],r15
ram:0003778e  sub r16,r15
ram:00037790  st.h r15,0x0[r29]
ram:00037794  mov r11,r14
ram:00037796  mov r14,r13
ram:00037798  ld.hu 0x2[r29],r12
ram:0003779c  sub r13,r12
ram:0003779e  st.h r12,0x2[r29]
ram:000377a2  LAB_ram_000377a2: ld.hu 0x2[r29],r11
ram:000377a6  add 0x1,r11
ram:000377a8  st.h r11,0x2[r29]
ram:000377ac  mov 0x1,r11
ram:000377ae  mov r11,r10
ram:000377b0  ld.w 0x8[sp],lp
ram:000377b4  ld.w 0x0[sp],r29
ram:000377b8  ld.w 0x4[sp],r28
ram:000377bc  add 0xc,sp
ram:000377be  jmp [lp]
*/
