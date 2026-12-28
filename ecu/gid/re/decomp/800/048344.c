// FUN_ram_00048344 @ ram:00048344  (260 bytes)

ushort FUN_ram_00048344(ushort *param_1,uint param_2,ushort param_3)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x31) {
    if (*param_1 < param_3) {
      if (param_2 == 0) {
        DAT_ram_01000320 = param_3 - *param_1;
        DAT_ram_01000322 = *param_1;
      }
      *param_1 = (short)((int)((*(ushort *)(&DAT_ram_000cc938 + param_2 * 2) + 1) *
                              (uint)DAT_ram_01000320) >> 9) + DAT_ram_01000322;
    }
    else if (param_3 < *param_1) {
      if (param_2 == 0) {
        DAT_ram_01000320 = *param_1 - param_3;
        DAT_ram_01000322 = *param_1;
      }
      *param_1 = DAT_ram_01000322 -
                 (short)((int)((*(ushort *)(&DAT_ram_000cc938 + param_2 * 2) + 1) *
                              (uint)DAT_ram_01000320) >> 9);
    }
  }
  else {
    *param_1 = param_3;
  }
  return *param_1;
}


/* ---- disassembly ----
ram:00048344  zxb r7
ram:00048346  zxh r8
ram:00048348  mov r7,r17
ram:0004834a  addi -0x31,r17,r0
ram:0004834e  bc 0x00048438
ram:00048350  mov r8,r16
ram:00048352  ld.hu 0x0[r6],r15
ram:00048356  cmp r15,r16
ram:00048358  bnh 0x000483c4
ram:0004835a  mov r7,r14
ram:0004835c  cmp r0,r14
ram:0004835e  bne 0x00048382
ram:00048360  mov r8,r13
ram:00048362  ld.hu 0x0[r6],r12
ram:00048366  mov r13,r11
ram:00048368  sub r12,r11
ram:0004836a  mov r11,r10
ram:0004836c  zxh r10
ram:0004836e  movhi 0x100,r0,r1
ram:00048372  st.h r10,0x320[r1]
ram:00048376  ld.hu 0x0[r6],r19
ram:0004837a  movhi 0x100,r0,r1
ram:0004837e  st.h r19,0x322[r1]
ram:00048382  LAB_ram_00048382: movhi 0x100,r0,r17
ram:00048386  ld.hu 0x322[r17],r17
ram:0004838a  mov r7,r15
ram:0004838c  shl 0x1,r15
ram:0004838e  mov r15,r16
ram:00048390  mov 0xcc938,r13
ram:00048396  mov r16,r14
ram:00048398  add r13,r14
ram:0004839a  ld.hu 0x0[r14],r12
ram:0004839e  addi 0x1,r12,r11
ram:000483a2  mov r11,r16
ram:000483a4  movhi 0x100,r0,r18
ram:000483a8  ld.hu 0x320[r18],r18
ram:000483ac  mul r18,r16,r0
ram:000483b0  mov r16,r10
ram:000483b2  mov r10,r15
ram:000483b4  sar 0x9,r15
ram:000483b6  mov r15,r14
ram:000483b8  add r17,r14
ram:000483ba  mov r14,r13
ram:000483bc  zxh r13
ram:000483be  st.h r13,0x0[r6]
ram:000483c2  br 0x0004843c
ram:000483c4  LAB_ram_000483c4: mov r8,r12
ram:000483c6  ld.hu 0x0[r6],r11
ram:000483ca  cmp r11,r12
ram:000483cc  bnc 0x0004843c
ram:000483ce  mov r7,r10
ram:000483d0  cmp r0,r10
ram:000483d2  bne 0x000483f6
ram:000483d4  ld.hu 0x0[r6],r17
ram:000483d8  mov r8,r16
ram:000483da  mov r17,r15
ram:000483dc  sub r16,r15
ram:000483de  mov r15,r14
ram:000483e0  zxh r14
ram:000483e2  movhi 0x100,r0,r1
ram:000483e6  st.h r14,0x320[r1]
ram:000483ea  ld.hu 0x0[r6],r19
ram:000483ee  movhi 0x100,r0,r1
ram:000483f2  st.h r19,0x322[r1]
ram:000483f6  LAB_ram_000483f6: movhi 0x100,r0,r13
ram:000483fa  ld.hu 0x322[r13],r13
ram:000483fe  mov r7,r11
ram:00048400  shl 0x1,r11
ram:00048402  mov r11,r12
ram:00048404  mov 0xcc938,r17
ram:0004840a  mov r12,r10
ram:0004840c  add r17,r10
ram:0004840e  ld.hu 0x0[r10],r16
ram:00048412  addi 0x1,r16,r15
ram:00048416  mov r15,r12
ram:00048418  movhi 0x100,r0,r18
ram:0004841c  ld.hu 0x320[r18],r18
ram:00048420  mul r18,r12,r0
ram:00048424  mov r12,r14
ram:00048426  mov r14,r11
ram:00048428  sar 0x9,r11
ram:0004842a  mov r13,r10
ram:0004842c  sub r11,r10
ram:0004842e  mov r10,r17
ram:00048430  zxh r17
ram:00048432  st.h r17,0x0[r6]
ram:00048436  br 0x0004843c
ram:00048438  LAB_ram_00048438: st.h r8,0x0[r6]
ram:0004843c  LAB_ram_0004843c: ld.hu 0x0[r6],r16
ram:00048440  mov r16,r11
ram:00048442  zxh r11
ram:00048444  mov r11,r10
ram:00048446  jmp [lp]
*/
