// from_bcd3 @ ram:000aa19a  (138 bytes)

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
ram:000aa19a  zxh r6
ram:000aa19c  mov r6,r17
ram:000aa19e  addi -0x100,r17,r0
ram:000aa1a2  bnc 0x000aa1fe
ram:000aa1a4  mov r6,r16
ram:000aa1a6  addi -0x100,r16,r16
ram:000aa1aa  mov r6,r15
ram:000aa1ac  addi -0x100,r15,r9
ram:000aa1b0  mov r6,r14
ram:000aa1b2  shr 0x8,r14
ram:000aa1b4  mov r14,r13
ram:000aa1b6  mov r13,r11
ram:000aa1b8  mul 0x64,r11,r0
ram:000aa1bc  mov r11,r12
ram:000aa1be  mov r16,r10
ram:000aa1c0  sar 0x1f,r10
ram:000aa1c2  mov r10,r17
ram:000aa1c4  shr 0x1c,r17
ram:000aa1c6  add r17,r16
ram:000aa1c8  mov r16,r15
ram:000aa1ca  sar 0x4,r15
ram:000aa1cc  mov r15,r13
ram:000aa1ce  mul 0xa,r13,r0
ram:000aa1d2  mov r13,r14
ram:000aa1d4  mov r14,r11
ram:000aa1d6  add r12,r11
ram:000aa1d8  mov r9,r10
ram:000aa1da  sar 0x1f,r10
ram:000aa1dc  andi 0xf,r10,r17
ram:000aa1e0  mov r9,r16
ram:000aa1e2  add r17,r16
ram:000aa1e4  mov -0x10,r14
ram:000aa1e6  mov r16,r15
ram:000aa1e8  and r14,r15
ram:000aa1ea  mov r9,r13
ram:000aa1ec  sub r15,r13
ram:000aa1ee  mov r13,r12
ram:000aa1f0  add r11,r12
ram:000aa1f2  mov r12,r10
ram:000aa1f4  zxb r10
ram:000aa1f6  mov r10,r17
ram:000aa1f8  mov r17,r11
ram:000aa1fa  zxb r11
ram:000aa1fc  br 0x000aa220
ram:000aa1fe  LAB_ram_000aa1fe: mov r6,r16
ram:000aa200  shr 0x4,r16
ram:000aa202  mov r16,r15
ram:000aa204  mov r15,r13
ram:000aa206  mul 0xa,r13,r0
ram:000aa20a  mov r13,r14
ram:000aa20c  andi 0xf,r6,r12
ram:000aa210  mov r12,r11
ram:000aa212  mov r11,r10
ram:000aa214  add r14,r10
ram:000aa216  mov r10,r17
ram:000aa218  zxb r17
ram:000aa21a  mov r17,r16
ram:000aa21c  mov r16,r11
ram:000aa21e  zxb r11
ram:000aa220  LAB_ram_000aa220: mov r11,r10
ram:000aa222  jmp [lp]
*/
