// FUN_ram_000ac1b8 @ ram:000ac1b8  (138 bytes)

uint FUN_ram_000ac1b8(uint param_1)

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
ram:000ac1b8  zxh r6
ram:000ac1ba  mov r6,r17
ram:000ac1bc  addi -0x100,r17,r0
ram:000ac1c0  bnc 0x000ac21c
ram:000ac1c2  mov r6,r16
ram:000ac1c4  addi -0x100,r16,r16
ram:000ac1c8  mov r6,r15
ram:000ac1ca  addi -0x100,r15,r9
ram:000ac1ce  mov r6,r14
ram:000ac1d0  shr 0x8,r14
ram:000ac1d2  mov r14,r13
ram:000ac1d4  mov r13,r11
ram:000ac1d6  mul 0x64,r11,r0
ram:000ac1da  mov r11,r12
ram:000ac1dc  mov r16,r10
ram:000ac1de  sar 0x1f,r10
ram:000ac1e0  mov r10,r17
ram:000ac1e2  shr 0x1c,r17
ram:000ac1e4  add r17,r16
ram:000ac1e6  mov r16,r15
ram:000ac1e8  sar 0x4,r15
ram:000ac1ea  mov r15,r13
ram:000ac1ec  mul 0xa,r13,r0
ram:000ac1f0  mov r13,r14
ram:000ac1f2  mov r14,r11
ram:000ac1f4  add r12,r11
ram:000ac1f6  mov r9,r10
ram:000ac1f8  sar 0x1f,r10
ram:000ac1fa  andi 0xf,r10,r17
ram:000ac1fe  mov r9,r16
ram:000ac200  add r17,r16
ram:000ac202  mov -0x10,r14
ram:000ac204  mov r16,r15
ram:000ac206  and r14,r15
ram:000ac208  mov r9,r13
ram:000ac20a  sub r15,r13
ram:000ac20c  mov r13,r12
ram:000ac20e  add r11,r12
ram:000ac210  mov r12,r10
ram:000ac212  zxb r10
ram:000ac214  mov r10,r17
ram:000ac216  mov r17,r11
ram:000ac218  zxb r11
ram:000ac21a  br 0x000ac23e
ram:000ac21c  LAB_ram_000ac21c: mov r6,r16
ram:000ac21e  shr 0x4,r16
ram:000ac220  mov r16,r15
ram:000ac222  mov r15,r13
ram:000ac224  mul 0xa,r13,r0
ram:000ac228  mov r13,r14
ram:000ac22a  andi 0xf,r6,r12
ram:000ac22e  mov r12,r11
ram:000ac230  mov r11,r10
ram:000ac232  add r14,r10
ram:000ac234  mov r10,r17
ram:000ac236  zxb r17
ram:000ac238  mov r17,r16
ram:000ac23a  mov r16,r11
ram:000ac23c  zxb r11
ram:000ac23e  LAB_ram_000ac23e: mov r11,r10
ram:000ac240  jmp [lp]
*/
