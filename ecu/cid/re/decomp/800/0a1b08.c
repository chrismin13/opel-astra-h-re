// Key_MayTakeGroup @ ram:000a1b08  (88 bytes)

/* Tests the allow mask */

byte Key_MayTakeGroup(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = 1;
  uVar1 = 0;
  do {
    if ((&DAT_ram_01082850)[uVar1] == param_1) {
      return bVar2 & (&DAT_ram_010c1d78)[(param_2 & 0xff) * 0x2c];
    }
    bVar2 = bVar2 << 1;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 5);
  return 0;
}


/* ---- disassembly ----
ram:000a1b08  zxb r7
ram:000a1b0a  mov 0x0,r9
ram:000a1b0c  mulhi 0x2c,r7,r17
ram:000a1b10  mov 0x10c1d6c,r15
ram:000a1b16  mov r17,r16
ram:000a1b18  add r15,r16
ram:000a1b1a  ld.bu 0xc[r16],r17
ram:000a1b1e  mov 0x1,r16
ram:000a1b20  mov 0x0,r15
ram:000a1b22  LAB_ram_000a1b22: mov r15,r13
ram:000a1b24  shl 0x2,r13
ram:000a1b26  mov r13,r14
ram:000a1b28  mov 0x1082850,r11
ram:000a1b2e  mov r14,r12
ram:000a1b30  add r11,r12
ram:000a1b32  ld.w 0x0[r12],r10
ram:000a1b36  cmp r6,r10
ram:000a1b38  bne 0x000a1b46
ram:000a1b3a  mov r16,r15
ram:000a1b3c  and r17,r15
ram:000a1b3e  mov r15,r14
ram:000a1b40  zxb r14
ram:000a1b42  mov r14,r9
ram:000a1b44  br 0x000a1b58
ram:000a1b46  LAB_ram_000a1b46: mov r16,r13
ram:000a1b48  shl 0x1,r13
ram:000a1b4a  mov r13,r16
ram:000a1b4c  zxb r16
ram:000a1b4e  add 0x1,r15
ram:000a1b50  zxb r15
ram:000a1b52  mov r15,r12
ram:000a1b54  cmp 0x5,r12
ram:000a1b56  bc 0x000a1b22
ram:000a1b58  LAB_ram_000a1b58: mov r9,r11
ram:000a1b5a  zxb r11
ram:000a1b5c  mov r11,r10
ram:000a1b5e  jmp [lp]
*/
