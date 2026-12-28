// FUN_ram_000ab2fa @ ram:000ab2fa  (138 bytes)

uint FUN_ram_000ab2fa(uint param_1)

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
ram:000ab2fa  zxh r6
ram:000ab2fc  mov r6,r17
ram:000ab2fe  addi -0x100,r17,r0
ram:000ab302  bnc 0x000ab35e
ram:000ab304  mov r6,r16
ram:000ab306  addi -0x100,r16,r16
ram:000ab30a  mov r6,r15
ram:000ab30c  addi -0x100,r15,r9
ram:000ab310  mov r6,r14
ram:000ab312  shr 0x8,r14
ram:000ab314  mov r14,r13
ram:000ab316  mov r13,r11
ram:000ab318  mul 0x64,r11,r0
ram:000ab31c  mov r11,r12
ram:000ab31e  mov r16,r10
ram:000ab320  sar 0x1f,r10
ram:000ab322  mov r10,r17
ram:000ab324  shr 0x1c,r17
ram:000ab326  add r17,r16
ram:000ab328  mov r16,r15
ram:000ab32a  sar 0x4,r15
ram:000ab32c  mov r15,r13
ram:000ab32e  mul 0xa,r13,r0
ram:000ab332  mov r13,r14
ram:000ab334  mov r14,r11
ram:000ab336  add r12,r11
ram:000ab338  mov r9,r10
ram:000ab33a  sar 0x1f,r10
ram:000ab33c  andi 0xf,r10,r17
ram:000ab340  mov r9,r16
ram:000ab342  add r17,r16
ram:000ab344  mov -0x10,r14
ram:000ab346  mov r16,r15
ram:000ab348  and r14,r15
ram:000ab34a  mov r9,r13
ram:000ab34c  sub r15,r13
ram:000ab34e  mov r13,r12
ram:000ab350  add r11,r12
ram:000ab352  mov r12,r10
ram:000ab354  zxb r10
ram:000ab356  mov r10,r17
ram:000ab358  mov r17,r11
ram:000ab35a  zxb r11
ram:000ab35c  br 0x000ab380
ram:000ab35e  LAB_ram_000ab35e: mov r6,r16
ram:000ab360  shr 0x4,r16
ram:000ab362  mov r16,r15
ram:000ab364  mov r15,r13
ram:000ab366  mul 0xa,r13,r0
ram:000ab36a  mov r13,r14
ram:000ab36c  andi 0xf,r6,r12
ram:000ab370  mov r12,r11
ram:000ab372  mov r11,r10
ram:000ab374  add r14,r10
ram:000ab376  mov r10,r17
ram:000ab378  zxb r17
ram:000ab37a  mov r17,r16
ram:000ab37c  mov r16,r11
ram:000ab37e  zxb r11
ram:000ab380  LAB_ram_000ab380: mov r11,r10
ram:000ab382  jmp [lp]
*/
