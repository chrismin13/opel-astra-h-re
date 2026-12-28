// FUN_ram_0004833a @ ram:0004833a  (260 bytes)

ushort FUN_ram_0004833a(ushort *param_1,uint param_2,ushort param_3)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x31) {
    if (*param_1 < param_3) {
      if (param_2 == 0) {
        DAT_ram_01000324 = param_3 - *param_1;
        DAT_ram_01000326 = *param_1;
      }
      *param_1 = (short)((int)((*(ushort *)(&DAT_ram_000cd8f0 + param_2 * 2) + 1) *
                              (uint)DAT_ram_01000324) >> 9) + DAT_ram_01000326;
    }
    else if (param_3 < *param_1) {
      if (param_2 == 0) {
        DAT_ram_01000324 = *param_1 - param_3;
        DAT_ram_01000326 = *param_1;
      }
      *param_1 = DAT_ram_01000326 -
                 (short)((int)((*(ushort *)(&DAT_ram_000cd8f0 + param_2 * 2) + 1) *
                              (uint)DAT_ram_01000324) >> 9);
    }
  }
  else {
    *param_1 = param_3;
  }
  return *param_1;
}


/* ---- disassembly ----
ram:0004833a  zxb r7
ram:0004833c  zxh r8
ram:0004833e  mov r7,r17
ram:00048340  addi -0x31,r17,r0
ram:00048344  bc 0x0004842e
ram:00048346  mov r8,r16
ram:00048348  ld.hu 0x0[r6],r15
ram:0004834c  cmp r15,r16
ram:0004834e  bnh 0x000483ba
ram:00048350  mov r7,r14
ram:00048352  cmp r0,r14
ram:00048354  bne 0x00048378
ram:00048356  mov r8,r13
ram:00048358  ld.hu 0x0[r6],r12
ram:0004835c  mov r13,r11
ram:0004835e  sub r12,r11
ram:00048360  mov r11,r10
ram:00048362  zxh r10
ram:00048364  movhi 0x100,r0,r1
ram:00048368  st.h r10,0x324[r1]
ram:0004836c  ld.hu 0x0[r6],r19
ram:00048370  movhi 0x100,r0,r1
ram:00048374  st.h r19,0x326[r1]
ram:00048378  LAB_ram_00048378: movhi 0x100,r0,r17
ram:0004837c  ld.hu 0x326[r17],r17
ram:00048380  mov r7,r15
ram:00048382  shl 0x1,r15
ram:00048384  mov r15,r16
ram:00048386  mov 0xcd8f0,r13
ram:0004838c  mov r16,r14
ram:0004838e  add r13,r14
ram:00048390  ld.hu 0x0[r14],r12
ram:00048394  addi 0x1,r12,r11
ram:00048398  mov r11,r16
ram:0004839a  movhi 0x100,r0,r18
ram:0004839e  ld.hu 0x324[r18],r18
ram:000483a2  mul r18,r16,r0
ram:000483a6  mov r16,r10
ram:000483a8  mov r10,r15
ram:000483aa  sar 0x9,r15
ram:000483ac  mov r15,r14
ram:000483ae  add r17,r14
ram:000483b0  mov r14,r13
ram:000483b2  zxh r13
ram:000483b4  st.h r13,0x0[r6]
ram:000483b8  br 0x00048432
ram:000483ba  LAB_ram_000483ba: mov r8,r12
ram:000483bc  ld.hu 0x0[r6],r11
ram:000483c0  cmp r11,r12
ram:000483c2  bnc 0x00048432
ram:000483c4  mov r7,r10
ram:000483c6  cmp r0,r10
ram:000483c8  bne 0x000483ec
ram:000483ca  ld.hu 0x0[r6],r17
ram:000483ce  mov r8,r16
ram:000483d0  mov r17,r15
ram:000483d2  sub r16,r15
ram:000483d4  mov r15,r14
ram:000483d6  zxh r14
ram:000483d8  movhi 0x100,r0,r1
ram:000483dc  st.h r14,0x324[r1]
ram:000483e0  ld.hu 0x0[r6],r19
ram:000483e4  movhi 0x100,r0,r1
ram:000483e8  st.h r19,0x326[r1]
ram:000483ec  LAB_ram_000483ec: movhi 0x100,r0,r13
ram:000483f0  ld.hu 0x326[r13],r13
ram:000483f4  mov r7,r11
ram:000483f6  shl 0x1,r11
ram:000483f8  mov r11,r12
ram:000483fa  mov 0xcd8f0,r17
ram:00048400  mov r12,r10
ram:00048402  add r17,r10
ram:00048404  ld.hu 0x0[r10],r16
ram:00048408  addi 0x1,r16,r15
ram:0004840c  mov r15,r12
ram:0004840e  movhi 0x100,r0,r18
ram:00048412  ld.hu 0x324[r18],r18
ram:00048416  mul r18,r12,r0
ram:0004841a  mov r12,r14
ram:0004841c  mov r14,r11
ram:0004841e  sar 0x9,r11
ram:00048420  mov r13,r10
ram:00048422  sub r11,r10
ram:00048424  mov r10,r17
ram:00048426  zxh r17
ram:00048428  st.h r17,0x0[r6]
ram:0004842c  br 0x00048432
ram:0004842e  LAB_ram_0004842e: st.h r8,0x0[r6]
ram:00048432  LAB_ram_00048432: ld.hu 0x0[r6],r16
ram:00048436  mov r16,r11
ram:00048438  zxh r11
ram:0004843a  mov r11,r10
ram:0004843c  jmp [lp]
*/
