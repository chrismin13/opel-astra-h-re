// FUN_ram_00029e5a @ ram:00029e5a  (240 bytes)

byte * FUN_ram_00029e5a(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045040;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01044fef = DAT_ram_01044fef & 0xdf;
  }
  bVar3 = DAT_ram_01045a1a & 8;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c1 >> 3;
  *param_2 = (byte)(((uint)DAT_ram_01044fef << 0x1a) >> 0x1f);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029e5a  mov 0x0,r9
ram:00029e5c  movhi 0x104,r0,r17
ram:00029e60  ld.bu 0x5040[r17],r17
ram:00029e64  mov r17,r16
ram:00029e66  shl 0x18,r16
ram:00029e68  shr 0x1f,r16
ram:00029e6a  mov r16,r17
ram:00029e6c  mov r17,r10
ram:00029e6e  mov r10,r15
ram:00029e70  cmp r0,r15
ram:00029e72  bne 0x00029e7c
ram:00029e74  movhi 0x104,r0,r1
ram:00029e78  clr1 0x5,0x4fef[r1]
ram:00029e7c  LAB_ram_00029e7c: mov r10,r14
ram:00029e7e  cmp r0,r14
ram:00029e80  be 0x00029e86
ram:00029e82  mov 0x0,r10
ram:00029e84  br 0x00029e88
ram:00029e86  LAB_ram_00029e86: mov 0x1,r10
ram:00029e88  LAB_ram_00029e88: mov r9,r13
ram:00029e8a  movea 0xef,r0,r18
ram:00029e8e  and r18,r13
ram:00029e90  andi 0x1,r10,r12
ram:00029e94  shl 0x4,r12
ram:00029e96  or r12,r13
ram:00029e98  mov r13,r9
ram:00029e9a  zxb r9
ram:00029e9c  mov 0x1045a0f,r10
ram:00029ea2  addi 0xb,r10,r11
ram:00029ea6  ld.bu 0x0[r11],r16
ram:00029eaa  andi 0x8,r16,r17
ram:00029eae  cmp r0,r17
ram:00029eb0  be 0x00029eb6
ram:00029eb2  mov 0x1,r10
ram:00029eb4  br 0x00029eb8
ram:00029eb6  LAB_ram_00029eb6: mov 0x0,r10
ram:00029eb8  LAB_ram_00029eb8: mov r9,r15
ram:00029eba  movea 0xfd,r0,r18
ram:00029ebe  and r18,r15
ram:00029ec0  andi 0x1,r10,r14
ram:00029ec4  shl 0x1,r14
ram:00029ec6  or r14,r15
ram:00029ec8  mov r15,r9
ram:00029eca  zxb r9
ram:00029ecc  movhi 0x104,r0,r12
ram:00029ed0  ld.bu 0x5a08[r12],r12
ram:00029ed4  mov r12,r13
ram:00029ed6  shr 0x5,r13
ram:00029ed8  mov r13,r11
ram:00029eda  zxb r11
ram:00029edc  andi 0x1,r11,r10
ram:00029ee0  cmp r0,r10
ram:00029ee2  setfe r10
ram:00029ee6  mov r9,r17
ram:00029ee8  movea 0xdf,r0,r18
ram:00029eec  and r18,r17
ram:00029eee  andi 0x1,r10,r16
ram:00029ef2  shl 0x5,r16
ram:00029ef4  or r16,r17
ram:00029ef6  mov r17,r9
ram:00029ef8  zxb r9
ram:00029efa  mov 0x10459b6,r14
ram:00029f00  addi 0xb,r14,r15
ram:00029f04  ld.bu 0x0[r15],r12
ram:00029f08  mov r12,r13
ram:00029f0a  shr 0x3,r13
ram:00029f0c  mov r13,r11
ram:00029f0e  zxb r11
ram:00029f10  andi 0x1,r11,r10
ram:00029f14  cmp r0,r10
ram:00029f16  setfe r10
ram:00029f1a  mov r9,r17
ram:00029f1c  movea 0xfe,r0,r18
ram:00029f20  and r18,r17
ram:00029f22  andi 0x1,r10,r16
ram:00029f26  or r16,r17
ram:00029f28  mov r17,r9
ram:00029f2a  zxb r9
ram:00029f2c  movhi 0x104,r0,r15
ram:00029f30  ld.bu 0x4fef[r15],r15
ram:00029f34  mov r15,r14
ram:00029f36  shl 0x1a,r14
ram:00029f38  shr 0x1f,r14
ram:00029f3a  mov r14,r15
ram:00029f3c  st.b r15,0x0[r7]
ram:00029f40  st.b r9,0x0[r6]
ram:00029f44  mov r6,r11
ram:00029f46  mov r11,r10
ram:00029f48  jmp [lp]
*/
