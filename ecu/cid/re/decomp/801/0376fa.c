// ring_put @ ram:000376fa  (216 bytes)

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
ram:000376fa  add -0xc,sp
ram:000376fc  st.w lp,0x8[sp]
ram:00037700  st.w r28,0x4[sp]
ram:00037704  st.w r29,0x0[sp]
ram:00037708  mov r6,r29
ram:0003770a  mov r7,r28
ram:0003770c  zxb r28
ram:0003770e  ld.hu 0x2[r29],r17
ram:00037712  ld.hu 0x0[r29],r16
ram:00037716  mov r17,r15
ram:00037718  sub r16,r15
ram:0003771a  ld.hu 0x4[r29],r14
ram:0003771e  cmp r14,r15
ram:00037720  bne 0x0003773e
ram:00037722  mov r29,r6
ram:00037724  mov 0x1,r7
ram:00037726  jarl 0x0003757c,lp
ram:0003772a  ld.hu 0x0[r29],r13
ram:0003772e  add 0x1,r13
ram:00037730  st.h r13,0x0[r29]
ram:00037734  ld.hu 0xc[r29],r12
ram:00037738  add 0x1,r12
ram:0003773a  st.h r12,0xc[r29]
ram:0003773e  LAB_ram_0003773e: ld.hu 0x2[r29],r11
ram:00037742  ld.hu 0x2[r29],r10
ram:00037746  ld.bu 0xe[r29],r17
ram:0003774a  mov r10,r16
ram:0003774c  sar r17,r16
ram:00037750  ld.bu 0xe[r29],r15
ram:00037754  mov r16,r14
ram:00037756  shl r15,r14
ram:0003775a  mov r11,r13
ram:0003775c  sub r14,r13
ram:0003775e  ld.w 0x8[r29],r11
ram:00037762  mov r13,r12
ram:00037764  add r11,r12
ram:00037766  st.b r28,0x0[r12]
ram:0003776a  ld.hu 0x2[r29],r10
ram:0003776e  xori 0xffff,r10,r0
ram:00037772  bne 0x000377b4
ram:00037774  ld.hu 0x0[r29],r16
ram:00037778  mov r16,r17
ram:0003777a  ld.hu 0x4[r29],r15
ram:0003777e  div r15,r17,r0
ram:00037782  mov r17,r14
ram:00037784  zxh r14
ram:00037786  mov r14,r12
ram:00037788  ld.hu 0x4[r29],r11
ram:0003778c  mulu r11,r12,r0
ram:00037790  mov r12,r13
ram:00037792  mov r13,r10
ram:00037794  zxh r10
ram:00037796  mov r10,r11
ram:00037798  mov r11,r17
ram:0003779a  mov r17,r16
ram:0003779c  ld.hu 0x0[r29],r15
ram:000377a0  sub r16,r15
ram:000377a2  st.h r15,0x0[r29]
ram:000377a6  mov r11,r14
ram:000377a8  mov r14,r13
ram:000377aa  ld.hu 0x2[r29],r12
ram:000377ae  sub r13,r12
ram:000377b0  st.h r12,0x2[r29]
ram:000377b4  LAB_ram_000377b4: ld.hu 0x2[r29],r11
ram:000377b8  add 0x1,r11
ram:000377ba  st.h r11,0x2[r29]
ram:000377be  mov 0x1,r11
ram:000377c0  mov r11,r10
ram:000377c2  ld.w 0x8[sp],lp
ram:000377c6  ld.w 0x0[sp],r29
ram:000377ca  ld.w 0x4[sp],r28
ram:000377ce  add 0xc,sp
ram:000377d0  jmp [lp]
*/
