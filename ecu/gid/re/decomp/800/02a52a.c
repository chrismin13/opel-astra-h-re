// FUN_ram_0002a52a @ ram:0002a52a  (246 bytes)

byte * FUN_ram_0002a52a(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045040;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01044fee = DAT_ram_01044fee & 0xe7;
  }
  bVar2 = DAT_ram_01045a1a & 1;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar3 = DAT_ram_010459c1 & 1;
  *param_2 = (byte)(((uint)DAT_ram_01044fee << 0x1b) >> 0x1e);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a52a  mov 0x0,r9
ram:0002a52c  movhi 0x104,r0,r17
ram:0002a530  ld.bu 0x5040[r17],r17
ram:0002a534  mov r17,r16
ram:0002a536  shl 0x18,r16
ram:0002a538  shr 0x1f,r16
ram:0002a53a  mov r16,r17
ram:0002a53c  mov r17,r10
ram:0002a53e  mov r10,r15
ram:0002a540  cmp r0,r15
ram:0002a542  bne 0x0002a55a
ram:0002a544  movhi 0x104,r0,r14
ram:0002a548  ld.b 0x4fee[r14],r14
ram:0002a54c  movea 0xe7,r0,r18
ram:0002a550  and r18,r14
ram:0002a552  movhi 0x104,r0,r1
ram:0002a556  st.b r14,0x4fee[r1]
ram:0002a55a  LAB_ram_0002a55a: mov r10,r12
ram:0002a55c  cmp r0,r12
ram:0002a55e  be 0x0002a564
ram:0002a560  mov 0x0,r10
ram:0002a562  br 0x0002a566
ram:0002a564  LAB_ram_0002a564: mov 0x1,r10
ram:0002a566  LAB_ram_0002a566: mov r9,r11
ram:0002a568  movea 0xef,r0,r18
ram:0002a56c  and r18,r11
ram:0002a56e  andi 0x1,r10,r10
ram:0002a572  shl 0x4,r10
ram:0002a574  or r10,r11
ram:0002a576  mov r11,r9
ram:0002a578  zxb r9
ram:0002a57a  mov 0x1045a0f,r16
ram:0002a580  addi 0xb,r16,r17
ram:0002a584  ld.bu 0x0[r17],r14
ram:0002a588  andi 0x1,r14,r15
ram:0002a58c  cmp r0,r15
ram:0002a58e  be 0x0002a594
ram:0002a590  mov 0x1,r10
ram:0002a592  br 0x0002a596
ram:0002a594  LAB_ram_0002a594: mov 0x0,r10
ram:0002a596  LAB_ram_0002a596: mov r9,r13
ram:0002a598  movea 0xfd,r0,r18
ram:0002a59c  and r18,r13
ram:0002a59e  andi 0x1,r10,r12
ram:0002a5a2  shl 0x1,r12
ram:0002a5a4  or r12,r13
ram:0002a5a6  mov r13,r9
ram:0002a5a8  zxb r9
ram:0002a5aa  movhi 0x104,r0,r10
ram:0002a5ae  ld.bu 0x5a08[r10],r10
ram:0002a5b2  mov r10,r11
ram:0002a5b4  shr 0x5,r11
ram:0002a5b6  mov r11,r17
ram:0002a5b8  zxb r17
ram:0002a5ba  andi 0x1,r17,r16
ram:0002a5be  cmp r0,r16
ram:0002a5c0  setfe r10
ram:0002a5c4  mov r9,r15
ram:0002a5c6  movea 0xdf,r0,r18
ram:0002a5ca  and r18,r15
ram:0002a5cc  andi 0x1,r10,r14
ram:0002a5d0  shl 0x5,r14
ram:0002a5d2  or r14,r15
ram:0002a5d4  mov r15,r9
ram:0002a5d6  zxb r9
ram:0002a5d8  mov 0x10459b6,r12
ram:0002a5de  addi 0xb,r12,r13
ram:0002a5e2  ld.bu 0x0[r13],r10
ram:0002a5e6  andi 0x1,r10,r11
ram:0002a5ea  cmp r0,r11
ram:0002a5ec  setfe r10
ram:0002a5f0  mov r9,r17
ram:0002a5f2  movea 0xfe,r0,r18
ram:0002a5f6  and r18,r17
ram:0002a5f8  andi 0x1,r10,r16
ram:0002a5fc  or r16,r17
ram:0002a5fe  mov r17,r9
ram:0002a600  zxb r9
ram:0002a602  movhi 0x104,r0,r15
ram:0002a606  ld.bu 0x4fee[r15],r15
ram:0002a60a  mov r15,r14
ram:0002a60c  shl 0x1b,r14
ram:0002a60e  shr 0x1e,r14
ram:0002a610  mov r14,r15
ram:0002a612  st.b r15,0x0[r7]
ram:0002a616  st.b r9,0x0[r6]
ram:0002a61a  mov r6,r11
ram:0002a61c  mov r11,r10
ram:0002a61e  jmp [lp]
*/
