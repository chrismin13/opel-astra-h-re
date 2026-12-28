// Key_MayTakeGroup @ ram:000a29ba  (88 bytes)

/* Tests the allow mask */

byte Key_MayTakeGroup(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = 1;
  uVar1 = 0;
  do {
    if ((&DAT_ram_01082850)[uVar1] == param_1) {
      return bVar2 & (&DAT_ram_010c26a0)[(param_2 & 0xff) * 0x2c];
    }
    bVar2 = bVar2 << 1;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 5);
  return 0;
}


/* ---- disassembly ----
ram:000a29ba  zxb r7
ram:000a29bc  mov 0x0,r9
ram:000a29be  mulhi 0x2c,r7,r17
ram:000a29c2  mov 0x10c2694,r15
ram:000a29c8  mov r17,r16
ram:000a29ca  add r15,r16
ram:000a29cc  ld.bu 0xc[r16],r17
ram:000a29d0  mov 0x1,r16
ram:000a29d2  mov 0x0,r15
ram:000a29d4  LAB_ram_000a29d4: mov r15,r13
ram:000a29d6  shl 0x2,r13
ram:000a29d8  mov r13,r14
ram:000a29da  mov 0x1082850,r11
ram:000a29e0  mov r14,r12
ram:000a29e2  add r11,r12
ram:000a29e4  ld.w 0x0[r12],r10
ram:000a29e8  cmp r6,r10
ram:000a29ea  bne 0x000a29f8
ram:000a29ec  mov r16,r15
ram:000a29ee  and r17,r15
ram:000a29f0  mov r15,r14
ram:000a29f2  zxb r14
ram:000a29f4  mov r14,r9
ram:000a29f6  br 0x000a2a0a
ram:000a29f8  LAB_ram_000a29f8: mov r16,r13
ram:000a29fa  shl 0x1,r13
ram:000a29fc  mov r13,r16
ram:000a29fe  zxb r16
ram:000a2a00  add 0x1,r15
ram:000a2a02  zxb r15
ram:000a2a04  mov r15,r12
ram:000a2a06  cmp 0x5,r12
ram:000a2a08  bc 0x000a29d4
ram:000a2a0a  LAB_ram_000a2a0a: mov r9,r11
ram:000a2a0c  zxb r11
ram:000a2a0e  mov r11,r10
ram:000a2a10  jmp [lp]
*/
