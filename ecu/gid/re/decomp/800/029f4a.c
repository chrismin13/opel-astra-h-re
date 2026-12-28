// FUN_ram_00029f4a @ ram:00029f4a  (254 bytes)

byte * FUN_ram_00029f4a(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045040;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01044fe8 = DAT_ram_01044fe8 & 0x8f;
  }
  bVar3 = DAT_ram_01045a19 & 2;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c0 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01044fe8 << 0x19) >> 0x1d);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029f4a  mov 0x0,r9
ram:00029f4c  movhi 0x104,r0,r17
ram:00029f50  ld.bu 0x5040[r17],r17
ram:00029f54  mov r17,r16
ram:00029f56  shl 0x18,r16
ram:00029f58  shr 0x1f,r16
ram:00029f5a  mov r16,r17
ram:00029f5c  mov r17,r10
ram:00029f5e  mov r10,r15
ram:00029f60  cmp r0,r15
ram:00029f62  bne 0x00029f7a
ram:00029f64  movhi 0x104,r0,r14
ram:00029f68  ld.b 0x4fe8[r14],r14
ram:00029f6c  movea 0x8f,r0,r18
ram:00029f70  and r18,r14
ram:00029f72  movhi 0x104,r0,r1
ram:00029f76  st.b r14,0x4fe8[r1]
ram:00029f7a  LAB_ram_00029f7a: mov r10,r12
ram:00029f7c  cmp r0,r12
ram:00029f7e  be 0x00029f84
ram:00029f80  mov 0x0,r10
ram:00029f82  br 0x00029f86
ram:00029f84  LAB_ram_00029f84: mov 0x1,r10
ram:00029f86  LAB_ram_00029f86: mov r9,r11
ram:00029f88  movea 0xef,r0,r18
ram:00029f8c  and r18,r11
ram:00029f8e  andi 0x1,r10,r10
ram:00029f92  shl 0x4,r10
ram:00029f94  or r10,r11
ram:00029f96  mov r11,r9
ram:00029f98  zxb r9
ram:00029f9a  mov 0x1045a0f,r16
ram:00029fa0  addi 0xa,r16,r17
ram:00029fa4  ld.bu 0x0[r17],r14
ram:00029fa8  andi 0x2,r14,r15
ram:00029fac  cmp r0,r15
ram:00029fae  be 0x00029fb4
ram:00029fb0  mov 0x1,r10
ram:00029fb2  br 0x00029fb6
ram:00029fb4  LAB_ram_00029fb4: mov 0x0,r10
ram:00029fb6  LAB_ram_00029fb6: mov r9,r13
ram:00029fb8  movea 0xfd,r0,r18
ram:00029fbc  and r18,r13
ram:00029fbe  andi 0x1,r10,r12
ram:00029fc2  shl 0x1,r12
ram:00029fc4  or r12,r13
ram:00029fc6  mov r13,r9
ram:00029fc8  zxb r9
ram:00029fca  movhi 0x104,r0,r10
ram:00029fce  ld.bu 0x5a08[r10],r10
ram:00029fd2  mov r10,r11
ram:00029fd4  shr 0x5,r11
ram:00029fd6  mov r11,r17
ram:00029fd8  zxb r17
ram:00029fda  andi 0x1,r17,r16
ram:00029fde  cmp r0,r16
ram:00029fe0  setfe r10
ram:00029fe4  mov r9,r15
ram:00029fe6  movea 0xdf,r0,r18
ram:00029fea  and r18,r15
ram:00029fec  andi 0x1,r10,r14
ram:00029ff0  shl 0x5,r14
ram:00029ff2  or r14,r15
ram:00029ff4  mov r15,r9
ram:00029ff6  zxb r9
ram:00029ff8  mov 0x10459b6,r12
ram:00029ffe  addi 0xa,r12,r13
ram:0002a002  ld.bu 0x0[r13],r10
ram:0002a006  mov r10,r11
ram:0002a008  shr 0x1,r11
ram:0002a00a  mov r11,r17
ram:0002a00c  zxb r17
ram:0002a00e  andi 0x1,r17,r16
ram:0002a012  cmp r0,r16
ram:0002a014  setfe r10
ram:0002a018  mov r9,r15
ram:0002a01a  movea 0xfe,r0,r18
ram:0002a01e  and r18,r15
ram:0002a020  andi 0x1,r10,r14
ram:0002a024  or r14,r15
ram:0002a026  mov r15,r9
ram:0002a028  zxb r9
ram:0002a02a  movhi 0x104,r0,r13
ram:0002a02e  ld.bu 0x4fe8[r13],r13
ram:0002a032  mov r13,r12
ram:0002a034  shl 0x19,r12
ram:0002a036  shr 0x1d,r12
ram:0002a038  mov r12,r13
ram:0002a03a  st.b r13,0x0[r7]
ram:0002a03e  st.b r9,0x0[r6]
ram:0002a042  mov r6,r11
ram:0002a044  mov r11,r10
ram:0002a046  jmp [lp]
*/
