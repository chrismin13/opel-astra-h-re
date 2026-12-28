// FUN_ram_00029f82 @ ram:00029f82  (254 bytes)

byte * FUN_ram_00029f82(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045968;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01045910 = DAT_ram_01045910 & 0x8f;
  }
  bVar3 = DAT_ram_01046345 & 2;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462ec >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045910 << 0x19) >> 0x1d);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029f82  mov 0x0,r9
ram:00029f84  movhi 0x104,r0,r17
ram:00029f88  ld.bu 0x5968[r17],r17
ram:00029f8c  mov r17,r16
ram:00029f8e  shl 0x18,r16
ram:00029f90  shr 0x1f,r16
ram:00029f92  mov r16,r17
ram:00029f94  mov r17,r10
ram:00029f96  mov r10,r15
ram:00029f98  cmp r0,r15
ram:00029f9a  bne 0x00029fb2
ram:00029f9c  movhi 0x104,r0,r14
ram:00029fa0  ld.b 0x5910[r14],r14
ram:00029fa4  movea 0x8f,r0,r18
ram:00029fa8  and r18,r14
ram:00029faa  movhi 0x104,r0,r1
ram:00029fae  st.b r14,0x5910[r1]
ram:00029fb2  LAB_ram_00029fb2: mov r10,r12
ram:00029fb4  cmp r0,r12
ram:00029fb6  be 0x00029fbc
ram:00029fb8  mov 0x0,r10
ram:00029fba  br 0x00029fbe
ram:00029fbc  LAB_ram_00029fbc: mov 0x1,r10
ram:00029fbe  LAB_ram_00029fbe: mov r9,r11
ram:00029fc0  movea 0xef,r0,r18
ram:00029fc4  and r18,r11
ram:00029fc6  andi 0x1,r10,r10
ram:00029fca  shl 0x4,r10
ram:00029fcc  or r10,r11
ram:00029fce  mov r11,r9
ram:00029fd0  zxb r9
ram:00029fd2  mov 0x104633b,r16
ram:00029fd8  addi 0xa,r16,r17
ram:00029fdc  ld.bu 0x0[r17],r14
ram:00029fe0  andi 0x2,r14,r15
ram:00029fe4  cmp r0,r15
ram:00029fe6  be 0x00029fec
ram:00029fe8  mov 0x1,r10
ram:00029fea  br 0x00029fee
ram:00029fec  LAB_ram_00029fec: mov 0x0,r10
ram:00029fee  LAB_ram_00029fee: mov r9,r13
ram:00029ff0  movea 0xfd,r0,r18
ram:00029ff4  and r18,r13
ram:00029ff6  andi 0x1,r10,r12
ram:00029ffa  shl 0x1,r12
ram:00029ffc  or r12,r13
ram:00029ffe  mov r13,r9
ram:0002a000  zxb r9
ram:0002a002  movhi 0x104,r0,r10
ram:0002a006  ld.bu 0x6334[r10],r10
ram:0002a00a  mov r10,r11
ram:0002a00c  shr 0x5,r11
ram:0002a00e  mov r11,r17
ram:0002a010  zxb r17
ram:0002a012  andi 0x1,r17,r16
ram:0002a016  cmp r0,r16
ram:0002a018  setfe r10
ram:0002a01c  mov r9,r15
ram:0002a01e  movea 0xdf,r0,r18
ram:0002a022  and r18,r15
ram:0002a024  andi 0x1,r10,r14
ram:0002a028  shl 0x5,r14
ram:0002a02a  or r14,r15
ram:0002a02c  mov r15,r9
ram:0002a02e  zxb r9
ram:0002a030  mov 0x10462e2,r12
ram:0002a036  addi 0xa,r12,r13
ram:0002a03a  ld.bu 0x0[r13],r10
ram:0002a03e  mov r10,r11
ram:0002a040  shr 0x1,r11
ram:0002a042  mov r11,r17
ram:0002a044  zxb r17
ram:0002a046  andi 0x1,r17,r16
ram:0002a04a  cmp r0,r16
ram:0002a04c  setfe r10
ram:0002a050  mov r9,r15
ram:0002a052  movea 0xfe,r0,r18
ram:0002a056  and r18,r15
ram:0002a058  andi 0x1,r10,r14
ram:0002a05c  or r14,r15
ram:0002a05e  mov r15,r9
ram:0002a060  zxb r9
ram:0002a062  movhi 0x104,r0,r13
ram:0002a066  ld.bu 0x5910[r13],r13
ram:0002a06a  mov r13,r12
ram:0002a06c  shl 0x19,r12
ram:0002a06e  shr 0x1d,r12
ram:0002a070  mov r12,r13
ram:0002a072  st.b r13,0x0[r7]
ram:0002a076  st.b r9,0x0[r6]
ram:0002a07a  mov r6,r11
ram:0002a07c  mov r11,r10
ram:0002a07e  jmp [lp]
*/
