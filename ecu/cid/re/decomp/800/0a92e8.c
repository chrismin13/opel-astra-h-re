// from_bcd3 @ ram:000a92e8  (138 bytes)

/* BCD to binary, three digits */

uint from_bcd3(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 & 0xffff;
  if (uVar1 < 0x100) {
    uVar1 = (param_1 & 0xf) + (uVar1 >> 4) * 10;
  }
  else {
    iVar2 = uVar1 - 0x100;
    uVar1 = (iVar2 - (iVar2 + (iVar2 >> 0x1f & 0xfU) & 0xfffffff0)) +
            ((int)((uVar1 - 0x100) + ((uint)((int)(uVar1 - 0x100) >> 0x1f) >> 0x1c)) >> 4) * 10 +
            (uVar1 >> 8) * 100;
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:000a92e8  zxh r6
ram:000a92ea  mov r6,r17
ram:000a92ec  addi -0x100,r17,r0
ram:000a92f0  bnc 0x000a934c
ram:000a92f2  mov r6,r16
ram:000a92f4  addi -0x100,r16,r16
ram:000a92f8  mov r6,r15
ram:000a92fa  addi -0x100,r15,r9
ram:000a92fe  mov r6,r14
ram:000a9300  shr 0x8,r14
ram:000a9302  mov r14,r13
ram:000a9304  mov r13,r11
ram:000a9306  mul 0x64,r11,r0
ram:000a930a  mov r11,r12
ram:000a930c  mov r16,r10
ram:000a930e  sar 0x1f,r10
ram:000a9310  mov r10,r17
ram:000a9312  shr 0x1c,r17
ram:000a9314  add r17,r16
ram:000a9316  mov r16,r15
ram:000a9318  sar 0x4,r15
ram:000a931a  mov r15,r13
ram:000a931c  mul 0xa,r13,r0
ram:000a9320  mov r13,r14
ram:000a9322  mov r14,r11
ram:000a9324  add r12,r11
ram:000a9326  mov r9,r10
ram:000a9328  sar 0x1f,r10
ram:000a932a  andi 0xf,r10,r17
ram:000a932e  mov r9,r16
ram:000a9330  add r17,r16
ram:000a9332  mov -0x10,r14
ram:000a9334  mov r16,r15
ram:000a9336  and r14,r15
ram:000a9338  mov r9,r13
ram:000a933a  sub r15,r13
ram:000a933c  mov r13,r12
ram:000a933e  add r11,r12
ram:000a9340  mov r12,r10
ram:000a9342  zxb r10
ram:000a9344  mov r10,r17
ram:000a9346  mov r17,r11
ram:000a9348  zxb r11
ram:000a934a  br 0x000a936e
ram:000a934c  LAB_ram_000a934c: mov r6,r16
ram:000a934e  shr 0x4,r16
ram:000a9350  mov r16,r15
ram:000a9352  mov r15,r13
ram:000a9354  mul 0xa,r13,r0
ram:000a9358  mov r13,r14
ram:000a935a  andi 0xf,r6,r12
ram:000a935e  mov r12,r11
ram:000a9360  mov r11,r10
ram:000a9362  add r14,r10
ram:000a9364  mov r10,r17
ram:000a9366  zxb r17
ram:000a9368  mov r17,r16
ram:000a936a  mov r16,r11
ram:000a936c  zxb r11
ram:000a936e  LAB_ram_000a936e: mov r11,r10
ram:000a9370  jmp [lp]
*/
